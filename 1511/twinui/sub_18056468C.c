/*
 * XREFs of sub_18056468C @ 0x18056468C
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_1803CBB30 @ 0x1803CBB30 (sub_1803CBB30.c)
 * Callees:
 *     sub_180564F2C @ 0x180564F2C (sub_180564F2C.c)
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 *     sub_1805661F0 @ 0x1805661F0 (sub_1805661F0.c)
 */

bool __fastcall sub_18056468C(HWND hwnd, int a2, int a3, int a4, _BYTE *a5, int *a6)
{
  _BYTE *v6; // rsi
  int *v10; // rdi
  bool v11; // bl
  int v12; // eax
  UINT v13; // eax
  bool v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *a6 = 0;
  v11 = 0;
  v15 = 0;
  switch ( a2 )
  {
    case 43:
      v12 = sub_180564FC8(hwnd);
      goto LABEL_13;
    case 44:
      GetWindowLongW(hwnd, -20);
      v12 = sub_180565964(hwnd);
LABEL_13:
      v11 = v12 >= 0;
      break;
    case 279:
      sub_1805661F0(a3, (int)hwnd);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = HIWORD(a4);
      sub_180564F2C(hwnd, a5, &v15);
      v11 = v15;
      break;
  }
  v13 = dword_180762810;
  if ( !dword_180762810 )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_180762810 = v13;
  }
  if ( a2 == v13 )
  {
    if ( v10 )
      *v10 = a3;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
