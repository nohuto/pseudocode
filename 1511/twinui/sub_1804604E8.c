/*
 * XREFs of sub_1804604E8 @ 0x1804604E8
 * Callers:
 *     sub_1804597B0 @ 0x1804597B0 (sub_1804597B0.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804604E8(__int64 a1, const RECT *a2, int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  LONG v10; // [rsp+20h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v6 = 0;
  if ( GetWindowRect(*(HWND *)(a1 + 688), &Rect) )
  {
    if ( IsRectEmpty(a2) || Rect.bottom <= a2->top || ((a3 - 1) & 0xFFFFFFFD) != 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 768) + 32LL))(
                             *(_QWORD *)(a1 + 768),
                             0LL,
                             0LL);
    v7 = *(_QWORD *)(a1 + 768);
    v10 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, LONG *))(*(_QWORD *)v7 + 24LL))(v7, &v10);
    if ( v6 >= 0 && SubtractRect(&rcDst, &Rect, a2) && rcDst.bottom - rcDst.top > v10 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 768) + 32LL))(
                             *(_QWORD *)(a1 + 768),
                             (unsigned int)rcDst.bottom,
                             (unsigned int)(a2->bottom - a2->top));
  }
  return (unsigned int)v6;
}
