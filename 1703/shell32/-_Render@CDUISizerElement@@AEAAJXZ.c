/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180089E88
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x18008A4A0 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18008A740 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 * Callees:
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x180089ABC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180089F80 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18008A074 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18008A0BC (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18009C280 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B46F8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CDUISizerElement::_Render(DirectUI::Element **this)
{
  int v2; // edi
  int v3; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v6; // rcx
  const struct DirectUI::PropertyInfo *(*v7)(void); // rdx
  __int64 v8; // rcx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF
  HWND hWnd; // [rsp+48h] [rbp+20h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v10);
  if ( v2 >= 0 )
  {
    if ( v10 )
    {
      v2 = CDUISizerElement::_ReadSizeFromPropBag((CDUISizerElement *)this, &value);
      if ( v2 >= 0 )
      {
        value = CDUISizerElement::_ComputeBoundedSize((CDUISizerElement *)this, value);
        DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd);
        SHLogicalToPhysicalDPI(hWnd, &value, 0LL);
        v3 = *((_DWORD *)this + 64);
        if ( v3 == -1 || v3 != value )
        {
          *((_DWORD *)this + 64) = value;
          DisableAnimations();
          SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown((CDUISizerElement *)this);
          v6 = this[37];
          if ( SlidesUpAndDown )
          {
            DirectUI::Element::SetHeight(v6, value);
            v7 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp;
          }
          else
          {
            DirectUI::Element::SetWidth(v6, value);
            v7 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp;
          }
          DirectUI::Element::RemoveLocalValue(this[37], v7);
          EnableAnimations(v8);
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
