/*
 * XREFs of ?AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ @ 0x18004E8B4
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_69685dbdc10ac7f615e808e17eb150e2_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18003CE20 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Inter.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_7359e0803aedee16a51891e7361f04b1_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1803FBB70 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@_ea_1803FBB70.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

_BOOL8 __fastcall XamlLauncher::AllowAutoAppRestartOnCrash(XamlLauncher *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+44h] [rbp+Ch]

  v3 = HIDWORD(this);
  v2 = 1;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Launcher",
    L"AllowAutoAppRestartOnCrash",
    0,
    &v2);
  return v2 != 0;
}
