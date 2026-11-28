/*
 * XREFs of ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z @ 0x180113750
 * Callers:
 *     ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18010FA80 (-Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x180113800 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180113AC0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180114030 (-DUI_SendNotificationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 */

void __fastcall CDUIViewFrame::s_PropertyWriteCallback(__int64 a1, const unsigned __int16 *a2)
{
  __int64 v2; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // ecx
  __int64 v7; // rsi
  _DWORD *v8; // rcx
  struct DirectUI::Element *v9; // r14
  struct IUnknown *UnknownFromElement; // rax
  DirectUI::Value *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v11);
    v5 = Children;
    if ( Children )
    {
      v6 = *Children;
      v7 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v6 & 0x10000000) != 0 )
            v8 = (_DWORD *)*((_QWORD *)v5 + 1);
          else
            v8 = v5 + 2;
          v9 = *(struct DirectUI::Element **)&v8[2 * v7];
          UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v9);
          if ( UnknownFromElement )
            DUI_SendNotificationToUnknown(UnknownFromElement, (__int64)a2);
          DUI_WalkIUnknownElements(v9, DUI_SendNotificationToUnknown, (__int64)a2);
          v6 = *v5;
          v7 = (unsigned int)(v7 + 1);
        }
        while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
      }
      DirectUI::Value::Release(v11);
    }
  }
}
