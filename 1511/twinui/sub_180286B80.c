/*
 * XREFs of sub_180286B80 @ 0x180286B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180286B38 @ 0x180286B38 (sub_180286B38.c)
 */

__int64 __fastcall sub_180286B80(__int64 a1)
{
  int v2; // edi
  int v3; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = dwmapi_138(4LL);
  if ( v2 >= 0 )
    dwmapi_139(*(_QWORD *)(a1 + 24), 1048601LL);
  v3 = sub_180286B38(a1, 1);
  if ( v3 >= 0 )
    UpdateWindow(*(HWND *)(a1 + 24));
  else
    sub_180145174((int)retaddr, 127, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v3);
  if ( v2 >= 0 )
    dwmapi_140(4LL);
  return 0LL;
}
