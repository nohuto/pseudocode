/*
 * XREFs of sub_1804353C0 @ 0x1804353C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804374B4 @ 0x1804374B4 (sub_1804374B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804353C0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      sub_180008184(&v6);
      v4 = sub_1804374B4((IUnknown *)(a1 - 72));
    }
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v6);
    sub_180008184(&v6);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
