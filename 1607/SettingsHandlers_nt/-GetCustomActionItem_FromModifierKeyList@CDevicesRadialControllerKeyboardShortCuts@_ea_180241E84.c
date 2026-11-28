/*
 * XREFs of ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241E84
 * Callers:
 *     ?SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243B44 (-SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243F7C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244148 (-SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_88636749f2998c642419ffb75dc49494_::operator() @ 0x180241214 (_lambda_88636749f2998c642419ffb75dc49494_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromModifierKeyList(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  int v5; // eax
  wchar_t **v6; // rbx
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  wchar_t *v10; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 152LL))(a3, &string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v8[0] = &string;
  v8[1] = a2;
  v6 = (wchar_t **)&off_180445AD0;
  do
  {
    v9 = *(_OWORD *)v6;
    v10 = v6[2];
    if ( lambda_88636749f2998c642419ffb75dc49494_::operator()((__int64)v8, (__int64)&v9) )
      break;
    v6 += 3;
  }
  while ( v6 != &off_180445B90 );
  WindowsDeleteString(string);
  return a2;
}
