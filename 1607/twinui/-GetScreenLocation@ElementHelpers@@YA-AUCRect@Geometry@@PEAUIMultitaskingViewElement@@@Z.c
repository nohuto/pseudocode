/*
 * XREFs of ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x18043046C
 * Callers:
 *     ?GetScreenLocation@ContextMenuArgs@@QEBA?AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x18043B244 (-GetScreenLocation@ContextMenuArgs@@QEBA-AUCPoint@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x180034CA4 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180141668 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ElementHelpers::GetScreenLocation(__int64 a1, __int64 a2)
{
  HWND v4; // rsi
  __m128i v5; // xmm6
  __int64 *v6; // rax
  __int64 v8[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i v9; // [rsp+30h] [rbp-58h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-38h] BYREF

  v4 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 328LL))(a2);
  if ( v4 )
  {
    v5 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(a2, v11);
    v6 = (__int64 *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, v8);
    v9 = v5;
    ElementHelpers::MapElementRectToAncestor((__m128i *)Points, *v6, 0LL, &v9);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v8);
    MapWindowPoints(v4, 0LL, Points, 2u);
    *(_OWORD *)a1 = *(_OWORD *)&Points[0].x;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return a1;
}
