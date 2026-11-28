/*
 * XREFs of ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x180120F68
 * Callers:
 *     ?InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x180120E20 (-InitializeTargetInfo@CDisplayElement@@QEAAJPEAUIUnknown@@PEAUIPropertyDescription@@PEAUIPropert.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x1801212D0 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18012350C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayElement::_AddDrawControl(
        LPVOID *this,
        struct IPropertyDescription *a2,
        const struct _GUID *a3)
{
  __int64 *v3; // rbx
  HRESULT Instance; // edi
  struct DirectUI::Value *Value; // rbx
  HWND v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)(this + 27);
  Instance = CoCreateInstance(a3, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, this + 27);
  if ( Instance >= 0 )
  {
    if ( (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v9) >= 0 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)*v3 + 168LL))(*v3, v9);
    Instance = (*(__int64 (__fastcall **)(__int64, struct IPropertyDescription *, _QWORD))(*(_QWORD *)*v3 + 24LL))(
                 *v3,
                 a2,
                 0LL);
    if ( Instance < 0
      || (Instance = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)*v3 + 88LL))(*v3, this[25]), Instance < 0) )
    {
      SafeRelease<IViewSettings>(v3);
    }
    else
    {
      Value = DirectUI::Element::GetValue(
                (DirectUI::Element *)this,
                (const struct DirectUI::PropertyInfo *)&off_1805A5770,
                2,
                0LL);
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, Value);
      DirectUI::Value::Release(Value);
    }
  }
  return (unsigned int)Instance;
}
