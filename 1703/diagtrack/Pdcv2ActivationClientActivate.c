/*
 * XREFs of Pdcv2ActivationClientActivate @ 0x180006560
 * Callers:
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000727C (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     RtlStringCchCopyW @ 0x18000680C (RtlStringCchCopyW.c)
 *     PdcReleaseRwLockExclusive2 @ 0x1800069E0 (PdcReleaseRwLockExclusive2.c)
 *     PdcPortSendMessageSynchronously @ 0x180006C34 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180006CD4 (PdcAcquireRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE @ 0x180006D44 (Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE.c)
 *     memset @ 0x180079ADE (memset.c)
 */

__int64 __fastcall Pdcv2ActivationClientActivate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        _QWORD *a7,
        _DWORD *a8)
{
  _DWORD *v8; // r12
  __int64 v9; // r14
  _QWORD *v13; // r15
  unsigned __int64 *v14; // rdx
  _QWORD *Heap; // rax
  _QWORD *v16; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v18; // r8
  __int64 v19; // r8
  _QWORD *v20; // r8
  int v21; // ebx
  int v22; // ecx
  int v23; // eax
  _QWORD *v24; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r8
  _QWORD *v28; // rax
  unsigned __int64 *v29; // rdx
  unsigned int v30; // edx
  _QWORD *v31; // rcx
  _QWORD v32[96]; // [rsp+28h] [rbp-E0h] BYREF
  int v33; // [rsp+370h] [rbp+268h] BYREF

  v33 = a4;
  v8 = a8;
  v9 = 0LL;
  LOBYTE(v33) = 0;
  if ( !a8 )
  {
    v21 = -1073741578;
    goto LABEL_21;
  }
  v13 = a7;
  *a8 = 1;
  if ( !v13 )
  {
    v21 = -1073741579;
    goto LABEL_21;
  }
  *v13 = 0LL;
  if ( !a1 )
    goto LABEL_29;
  v9 = a1;
  if ( *(_DWORD *)a1 != 843138128 )
  {
    v9 = 0LL;
LABEL_29:
    v21 = -1073741585;
    goto LABEL_21;
  }
  if ( !a2 || *(_DWORD *)a2 != 1 || *(_QWORD *)(a2 + 8) || (unsigned int)(*(_DWORD *)(a2 + 4) - 10) > 0x122 )
    goto LABEL_49;
  v14 = *(unsigned __int64 **)(a2 + 24);
  if ( !v14 )
    goto LABEL_10;
  v26 = *v14;
  if ( *v14 > 0xA )
  {
LABEL_49:
    v21 = -1073741584;
    goto LABEL_21;
  }
  v27 = 0LL;
  if ( v26 )
  {
    v28 = v14 + 1;
    while ( *v28 && v28[1] )
    {
      ++v27;
      v28 += 2;
      if ( v27 >= v26 )
        goto LABEL_36;
    }
    goto LABEL_49;
  }
LABEL_36:
  if ( v26 < 0xA )
  {
    v29 = &v14[2 * v26 + 1];
    while ( !*v29 && !v29[1] )
    {
      ++v26;
      v29 += 2;
      if ( v26 >= 0xA )
        goto LABEL_10;
    }
    goto LABEL_49;
  }
LABEL_10:
  PdcAcquireRwLockExclusive2(a1 + 8, &v33);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x258uLL);
  v16 = Heap;
  if ( Heap )
  {
    memset(Heap, 0, 0x258uLL);
    *((_DWORD *)v16 + 4) = 1094927440;
    *((_DWORD *)v16 + 5) = 1;
    v16[3] = a1;
    TickCount64 = GetTickCount64();
    *((_DWORD *)v16 + 12) = 0;
    v16[5] = TickCount64;
    v16[4] = a3;
    *((_DWORD *)v16 + 13) = *(_DWORD *)(a2 + 4);
    RtlStringCchCopyW(v16 + 9, 128LL, L"UTC Network Requests");
    v18 = *(_QWORD *)(a2 + 16);
    if ( v18 )
      RtlStringCchCopyW(v16 + 41, 128LL, v18);
    memset(v32, 0, sizeof(v32));
    v32[9] = *(_QWORD *)(a2 + 8);
    HIDWORD(v32[10]) = *(_DWORD *)(a2 + 4);
    LODWORD(v32[5]) = 10;
    LODWORD(v32[8]) = 0;
    LODWORD(v32[10]) = 0;
    RtlStringCchCopyW(&v32[11], 128LL, L"UTC Network Requests");
    v19 = *(_QWORD *)(a2 + 16);
    if ( v19 )
      RtlStringCchCopyW(&v32[43], 128LL, v19);
    v20 = *(_QWORD **)(a2 + 24);
    if ( v20 )
    {
      v30 = 0;
      v31 = v20 + 1;
      do
      {
        if ( (unsigned __int64)v30 >= *v20 )
          break;
        ++v30;
        *(_QWORD *)((char *)v31 + (char *)&v32[76] - (char *)v20) = v31[1];
        *(_QWORD *)((char *)v31 + (char *)&v32[75] - (char *)v20) = *v31;
        v31 += 2;
      }
      while ( v30 < 0xA );
      LODWORD(v32[75]) = v30;
    }
    v21 = PdcPortSendMessageSynchronously(*(_QWORD *)(a1 + 32), v32);
    if ( v21 < 0
      || (v21 = v32[6], v22 = HIDWORD(v32[6]), v23 = ~LODWORD(v32[6]), *v8 = HIDWORD(v32[6]), v23 >= 0)
      || v22 == 300 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    }
    else
    {
      v16[74] = v32[7];
      *((_BYTE *)v16 + 60) = 0;
      *((_DWORD *)v16 + 14) = HIDWORD(v32[6]);
      ++*(_DWORD *)(a1 + 220);
      ++*(_DWORD *)(a1 + 224);
      ++*(_DWORD *)(a1 + 228);
      v24 = *(_QWORD **)(a1 + 80);
      if ( *v24 != a1 + 72 )
        __fastfail(3u);
      v16[1] = v24;
      *v16 = a1 + 72;
      *v24 = v16;
      *(_QWORD *)(a1 + 80) = v16;
      *v13 = v16;
      Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(v16, a1, (unsigned int)v21);
    }
  }
  else
  {
    v21 = -1073741801;
  }
LABEL_21:
  if ( v21 < 0 )
    Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(0LL, v9, (unsigned int)v21);
  if ( (_BYTE)v33 )
    PdcReleaseRwLockExclusive2(v9 + 8, &v33);
  return (unsigned int)v21;
}
