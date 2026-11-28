/*
 * XREFs of ?_Render@CDUISizerElement@@AEAAJXZ @ 0x180069AAC
 * Callers:
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z @ 0x180069740 (-Notify@CDUISizerElement@@UEAAJPEBG@Z.c)
 *     ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800699E0 (-OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180021464 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x180069654 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18006969C (-_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x180069BA4 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x18006A258 (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A24 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CDUISizerElement::_Render(DirectUI::Element **this)
{
  HRESULT v2; // edi
  int v3; // ecx
  bool SlidesUpAndDown; // al
  DirectUI::Element *v6; // rcx
  const struct DirectUI::PropertyInfo *(*v7)(void); // rdx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF
  HWND hWnd; // [rsp+48h] [rbp+20h] BYREF

  v2 = CDUISizerElement::_ReadVisibleFromPropBag((CDUISizerElement *)this, &v9);
  if ( v2 >= 0 )
  {
    if ( v9 )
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
          EnableAnimations();
          if ( hWnd )
            RedrawWindow(hWnd, 0LL, 0LL, 0x180u);
        }
      }
    }
  }
  return (unsigned int)v2;
}
