/*
 * XREFs of ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1805745D8
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1803E8110 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x1803E8278 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x1803E83A0 (-MotionDetected@CRearrangeBehavior@@UEAAXNN@Z.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x1803E8C94 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x18051BD30 (-GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x18057454C (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 */

__int64 __fastcall DUI_GetElementScreenBounds(struct DirectUI::Element *a1, struct tagRECT *lpPoints)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  struct DirectUI::HWNDElement *v7; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)&lpPoints->left = 0LL;
  *(_QWORD *)&lpPoints->right = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, lpPoints);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetElementRootHWNDElement(a1, &v7);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v7 + 360LL))(v7);
      MapWindowPoints(v5, 0LL, (LPPOINT)lpPoints, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
