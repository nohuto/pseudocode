/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C0014880
 * Callers:
 *     <none>
 * Callees:
 *     ConvertInterfaceLuidToIndex @ 0x1C0013C3C (ConvertInterfaceLuidToIndex.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(__int64 a1, __int64 *a2, __int64 a3, unsigned int a4)
{
  _QWORD *v6; // rsi
  __int16 v7; // r14
  int v8; // ecx
  __int64 v9; // rbx
  int Parameter; // eax
  int v11; // ecx
  __int128 v12; // xmm0
  int v14; // ecx
  int Value; // r9d
  _QWORD v16[10]; // [rsp+60h] [rbp-39h] BYREF

  v6 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    v7 = *(_WORD *)a1;
    v6 = v16;
    v8 = *(_DWORD *)(a1 + 4);
    v9 = *a2;
    if ( v8 )
    {
      v14 = v8 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16), v6, a4);
        memset(v16, 0, 0x30uLL);
        v16[4] = *(_QWORD *)v9;
        ConvertInterfaceLuidToIndex((const NET_LUID *)v9, (PNET_IFINDEX)&v16[5]);
        Value = scopeid_unspecified.Value;
      }
      else
      {
        memset(v16, 0, 0x30uLL);
        v16[4] = *(_QWORD *)v9;
        ConvertInterfaceLuidToIndex((const NET_LUID *)v9, (PNET_IFINDEX)&v16[3] + 1);
        Value = 0;
      }
      INETADDR_SETSOCKADDR(v7, (__int64)v16, (__int128 *)(v9 + 8), Value, 0);
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16), v6, a4);
    }
    memset(v16, 0, sizeof(v16));
    v16[4] = *(_QWORD *)v9;
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
    v11 = v16[5];
    if ( Parameter < 0 )
      v11 = 0;
    LODWORD(v16[5]) = v11;
    if ( v7 == 23 )
    {
      v16[0] = 23LL;
      v12 = *(_OWORD *)(v9 + 8);
      LODWORD(v16[3]) = 0;
      *(_OWORD *)&v16[1] = v12;
      IN6_UNCANONICALIZE_SCOPE_ID(&v16[1], &v16[3]);
    }
    else
    {
      HIDWORD(v16[0]) = *(_DWORD *)(v9 + 8);
      v16[1] = 0LL;
      LODWORD(v16[0]) = 2;
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16), v6, a4);
}
