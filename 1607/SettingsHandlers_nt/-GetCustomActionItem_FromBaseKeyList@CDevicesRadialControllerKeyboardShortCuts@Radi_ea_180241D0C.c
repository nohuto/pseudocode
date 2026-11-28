/*
 * XREFs of ?GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241D0C
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243A5C (-SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSet.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243E94 (-SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syst.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244060 (-SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Sys.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_48742f7e6b3b1cef64975fe5dcb4105e_::operator() @ 0x180241154 (_lambda_48742f7e6b3b1cef64975fe5dcb4105e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromBaseKeyList(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  int v5; // eax
  wchar_t **v6; // rbx
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int128 v9; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 152LL))(a3, &string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  *a2 = unk_18044B2C0;
  *(_QWORD *)&v8 = &string;
  *((_QWORD *)&v8 + 1) = a2;
  v9 = v8;
  v6 = (wchar_t **)&unk_1803280B0;
  do
  {
    v8 = *(_OWORD *)v6;
    if ( lambda_48742f7e6b3b1cef64975fe5dcb4105e_::operator()((__int64)&v9, (__int64)&v8) )
      break;
    v6 += 2;
  }
  while ( v6 != off_1803284B0 );
  WindowsDeleteString(string);
  return a2;
}
