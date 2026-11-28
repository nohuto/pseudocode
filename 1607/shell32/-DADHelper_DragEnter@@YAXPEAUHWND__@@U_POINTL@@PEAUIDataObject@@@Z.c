/*
 * XREFs of ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180556448
 * Callers:
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180556580 (-DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x1802C8FD0 (DAD_DragEnterEx2.c)
 */

void __fastcall DADHelper_DragEnter(HWND hwndTarget, struct _POINTL a2, struct IDataObject *a3)
{
  LONG x; // ebx
  POINT ptStart; // [rsp+20h] [rbp-30h]
  LONG y; // [rsp+2Ch] [rbp-24h]
  tagRECT Rect; // [rsp+30h] [rbp-20h] BYREF

  y = a2.y;
  x = a2.x;
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - x;
  else
    ptStart.x = x - Rect.left;
  ptStart.y = y - Rect.top;
  DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
