/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x180084350
 * Callers:
 *     ?Finish@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800815D0 (-Finish@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180043A84 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     inflate @ 0x18014D268 (inflate.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v7; // esi
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h]
  __int64 v11; // [rsp+48h] [rbp-B8h]
  __int64 v12; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[4096]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1088h] [rbp+F88h]

  v11 = -2LL;
  if ( *(_BYTE *)(a1 + 88) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = a4;
    v9 = 0LL;
    v10 = 0LL;
    v7 = 0;
    do
    {
      if ( !*(_DWORD *)(a1 + 8) )
        break;
      *(_QWORD *)(a1 + 16) = v13;
      *(_DWORD *)(a1 + 24) = 4096;
      v7 = inflate(a1, a4 == 0 ? 4 : 0);
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)&v9,
        &v12,
        *((_BYTE **)&v9 + 1),
        v13,
        (__int64)&v13[4096 - *(_DWORD *)(a1 + 24)]);
    }
    while ( !v7 );
    if ( v7 == 1 )
    {
      *(_BYTE *)(a1 + 88) = 1;
    }
    else if ( v7 != (a4 == 0) )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        97LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\InflateStream.h",
        (const char *)0x80004005LL);
      __debugbreak();
    }
    *(_OWORD *)a2 = v9;
    a2[2] = v10;
    v9 = 0LL;
    v10 = 0LL;
    std::vector<enum StorageBufferType>::_Tidy((__int64)&v9);
  }
  return a2;
}
