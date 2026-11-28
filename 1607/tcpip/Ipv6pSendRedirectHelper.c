/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C01816D0
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C01816B0 (Ipv6pSendRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppAllocateIcmpError @ 0x1C001C978 (IppAllocateIcmpError.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB2E8 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v6; // r15d
  __int64 v7; // rbx
  unsigned int v9; // r14d
  size_t v10; // r12
  unsigned int v11; // edi
  unsigned int v12; // esi
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  _OWORD *v15; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  char *v19; // rbx
  __int64 v20; // rcx
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-D0h] BYREF
  char *LinkLocalUnicastAddress; // [rsp+38h] [rbp-C8h]
  _QWORD *v23; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD *v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  char v28[8]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v29[26]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE Src[32]; // [rsp+140h] [rbp+40h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v27 = a2;
  v6 = 0;
  v24 = a1;
  v25 = a4;
  v7 = *(_QWORD *)(v4 + 8);
  v9 = 0;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 40) + 10LL);
  memset(v29, 0, sizeof(v29));
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 384), NewIrql);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
  if ( LinkLocalUnicastAddress )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 40LL) & 0x210) == 0x10 && *(_DWORD *)(a3 + 64) != 1 )
    {
      memmove(Src, (const void *)(a3 + 224), v10);
      v9 = v10 + 2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 392));
    v11 = v9 + 80;
    KeLowerIrql(NewIrql[0]);
    v12 = *(_DWORD *)(a4 + 24);
    if ( v9 + 80 + v12 + 8 <= 0x500 )
      v6 = ((v12 + 7) & 0xFFFFFFF8) - v12;
    else
      v12 = 1272 - v11;
    if ( (int)IppAllocateIcmpError(
                &v26,
                (PVOID *)&v23,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v7 + 40) + 8LL) + 40,
                v11 + v6 + v12 - 32) >= 0 )
    {
      v14 = v23;
      v15 = v24;
      *v23 = 137LL;
      *(_OWORD *)(v14 + 1) = *(_OWORD *)(a3 + 208);
      *(_OWORD *)(v14 + 3) = *v15;
      v16 = v14 + 5;
      if ( v9 )
      {
        *(_BYTE *)v16 = 2;
        *((_BYTE *)v16 + 1) = v9 >> 3;
        memmove((char *)v16 + 2, Src, v10);
        v16 = (_QWORD *)((char *)v16 + v9);
      }
      v17 = v25;
      *(_BYTE *)v16 = 4;
      *((_BYTE *)v16 + 1) = (v6 + v12 + 8) >> 3;
      *(_DWORD *)((char *)v16 + 2) = 0;
      *((_WORD *)v16 + 3) = 0;
      v18 = v16 + 1;
      RtlCopyMdlToBuffer(*(_QWORD *)(v17 + 32), *(unsigned int *)(v17 + 40), v18, v12, v28);
      memset((char *)v18 + v12, 0, v6);
      v19 = LinkLocalUnicastAddress;
      v29[0] = v26;
      LOWORD(v29[7]) = 58;
      v29[19] = v27;
      v29[3] = &Ipv6pNdSessionState;
      LOWORD(v29[6]) = 2;
      LODWORD(v29[18]) = 0;
      v29[15] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(v20, 0, (__int64)&Ipv6Global, qword_1C01C32E0, (__int64)v29);
      ++dword_1C01C6D58;
      v13 = (__int64)v19;
      ++dword_1C01C6F84;
    }
    else
    {
      v13 = (__int64)LinkLocalUnicastAddress;
    }
    IppDereferenceLocalAddress(v13);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 392));
    KeLowerIrql(NewIrql[0]);
  }
}
