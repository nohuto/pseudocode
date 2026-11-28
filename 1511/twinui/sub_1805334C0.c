/*
 * XREFs of sub_1805334C0 @ 0x1805334C0
 * Callers:
 *     sub_180532F90 @ 0x180532F90 (sub_180532F90.c)
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052FDA0 @ 0x18052FDA0 (sub_18052FDA0.c)
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 */

__int64 __fastcall sub_1805334C0(__int64 a1, unsigned int a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  tagPOINT Points; // [rsp+58h] [rbp+20h] BYREF

  v8 = a3;
  if ( a2 )
    DwmShowContact(a2, 0LL);
  sub_18053225C(a1);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F48C0, &stru_180625CF0, &ppvOut);
  if ( v5 >= 0 )
  {
    sub_18052FDA0(&Points, *(HWND *)(a1 + 144), (LONG *)&v8);
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, tagPOINT))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a2, Points);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
