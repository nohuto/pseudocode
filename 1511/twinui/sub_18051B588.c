/*
 * XREFs of sub_18051B588 @ 0x18051B588
 * Callers:
 *     sub_18051B870 @ 0x18051B870 (sub_18051B870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051B588(__int64 a1)
{
  unsigned int v1; // esi
  HRESULT v3; // ebx
  void *v5; // [rsp+50h] [rbp+30h] BYREF
  void *v6; // [rsp+58h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+40h] BYREF

  v1 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 116) = 0;
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4880, &stru_1805F4890, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v1);
  v6 = 0LL;
  sub_1800CA7D0((__int64 *)&v6);
  v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &riid, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, a1 + 64, a1 + 112);
    if ( v3 >= 0 )
    {
      v5 = 0LL;
      sub_1800CA7D0((__int64 *)&v5);
      v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF420, &stru_1805EF430, &v5);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v5 + 24LL))(
               v5,
               26LL,
               a1 + 80,
               a1 + 120);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 794LL,
                 a1 + 80,
                 a1 + 124);
      }
      sub_1800CA7D0((__int64 *)&v5);
    }
  }
  sub_1800CA7D0((__int64 *)&v6);
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
