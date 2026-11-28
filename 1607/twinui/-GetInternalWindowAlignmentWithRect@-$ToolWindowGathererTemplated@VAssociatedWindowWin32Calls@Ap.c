/*
 * XREFs of ?GetInternalWindowAlignmentWithRect@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@SAJAEBUtagRECT@@PEAUHWND__@@PEAW4Alignment@2@@Z @ 0x1802BEA58
 * Callers:
 *     ?CheckBorderWindowAlignment@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@CAJUtagRECT@@PEAUHWND__@@W4BorderWindowAlignment@12@PEAW4Alignment@2@@Z @ 0x1802BE200 (-CheckBorderWindowAlignment@-$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@Applicatio.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::GetInternalWindowAlignmentWithRect(
        LONG *a1,
        HWND a2,
        _DWORD *a3)
{
  int v4; // ebx
  const char *v6; // r9
  LONG v8; // r14d
  LONG v9; // r12d
  LONG v10; // r13d
  LONG v11; // r15d
  LONG bottom; // r8d
  LONG right; // edx
  LONG left; // esi
  LONG top; // ecx
  LONG v16; // eax
  int v17; // r9d
  int v18; // r10d
  int v19; // r11d
  _DWORD v20[4]; // [rsp+20h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v4 = 0;
  *a3 = 0;
  Rect = 0LL;
  if ( !GetWindowRect(a2, &Rect) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x30,
             (__int64)"shell\\twinui\\appviewmanager\\lib\\ToolWindowGatherer.h",
             v6);
  v8 = a1[3];
  v9 = a1[2];
  v10 = a1[1];
  v11 = *a1;
  bottom = Rect.bottom;
  right = Rect.right;
  left = Rect.left;
  if ( v8 > Rect.bottom )
    bottom = v8;
  v20[0] = v11;
  top = Rect.top;
  v20[1] = v10;
  if ( v9 > Rect.right )
    right = v9;
  v20[2] = v9;
  Rect.right = right;
  v16 = Rect.left;
  v20[3] = v8;
  if ( v10 < Rect.top )
    top = v10;
  Rect.bottom = bottom;
  Rect.top = top;
  if ( v11 < Rect.left )
    v16 = v11;
  Rect.left = v16;
  if ( Geometry::operator==(&Rect, v20) )
  {
    if ( left == v11 )
    {
      *a3 = 1;
    }
    else
    {
      if ( v17 != v9 )
        goto LABEL_18;
      *a3 = 2;
    }
    v4 = v18 - v19;
LABEL_18:
    if ( v4 < v17 - left )
    {
      if ( v19 == v10 )
      {
        *a3 = 4;
      }
      else if ( v18 == v8 )
      {
        *a3 = 8;
      }
    }
    return 0LL;
  }
  *a3 = 0;
  return 0LL;
}
