/*
 * XREFs of sub_180024CB0 @ 0x180024CB0
 * Callers:
 *     sub_180024C50 @ 0x180024C50 (sub_180024C50.c)
 *     sub_1802823B0 @ 0x1802823B0 (sub_1802823B0.c)
 *     sub_180282600 @ 0x180282600 (sub_180282600.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180024CB0(__int64 a1, POINT a2)
{
  HWND v2; // rax
  HWND Ancestor; // rax
  char v4; // bl
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v2 = WindowFromPhysicalPoint(a2);
  Ancestor = GetAncestor(v2, 3u);
  v4 = 0;
  if ( Ancestor && (unsigned int)GetWindowBand(Ancestor, &v6) && (((_DWORD)v6 - 5) & 0xFFFFFFF6) == 0 )
    return (_DWORD)v6 != 14;
  return v4;
}
