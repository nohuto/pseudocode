/*
 * XREFs of ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DCB50
 * Callers:
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C5C6C (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C6074 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C6344 (-SetRotateRight_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSett.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     _lambda_3090baf799cbaf6088a55aaee8fe1761_::operator() @ 0x1801DC730 (_lambda_3090baf799cbaf6088a55aaee8fe1761_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
        _OWORD *a1,
        __int64 a2)
{
  int v4; // eax
  wchar_t **v5; // rbx
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  __int128 v8; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  HSTRING string; // [rsp+70h] [rbp+10h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 152LL))(a2, &string);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      324LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v8 = unk_1803B4E20;
  *(_QWORD *)&v7 = &string;
  *((_QWORD *)&v7 + 1) = &v8;
  v9 = v7;
  v5 = (wchar_t **)&unk_180252210;
  do
  {
    v7 = *(_OWORD *)v5;
    if ( lambda_3090baf799cbaf6088a55aaee8fe1761_::operator()((__int64)&v9, (__int64)&v7) )
      break;
    v5 += 2;
  }
  while ( v5 != &off_1802526B0 );
  *a1 = v8;
  WindowsDeleteString(string);
  return a1;
}
