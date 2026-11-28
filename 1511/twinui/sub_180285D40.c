/*
 * XREFs of sub_180285D40 @ 0x180285D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802862A8 @ 0x1802862A8 (sub_1802862A8.c)
 *     sub_180286B38 @ 0x180286B38 (sub_180286B38.c)
 */

__int64 __fastcall sub_180285D40(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_180286B38(a1, 0LL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    sub_1802862A8(a1);
    *(_QWORD *)(a1 + 116) = 0LL;
    *(_BYTE *)(a1 + 112) = 0;
    if ( GetCapture() == *(HWND *)(a1 + 24) )
      ReleaseCapture();
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 143, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v2);
    return v3;
  }
}
