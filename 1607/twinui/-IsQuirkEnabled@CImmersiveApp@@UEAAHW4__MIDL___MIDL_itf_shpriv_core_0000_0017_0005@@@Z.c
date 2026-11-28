/*
 * XREFs of ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x180099B30
 * Callers:
 *     ?Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z @ 0x1800BA3B0 (-Initialize@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIIAMServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z @ 0x1800BC024 (-RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAU.c)
 *     ?_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x1800DFF80 (-_SwitchToApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z @ 0x1800EAD54 (-_UsePreferredSizeForStandaloneWindows@CDesktopPositioner@@AEBA_NPEAUIApplicationView@@@Z.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB710 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103D34 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801824AC (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::IsQuirkEnabled(_BYTE *a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  char v7; // al
  int v9; // edx
  int v10; // edx

  v2 = 0;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          v6 = v5 - 1;
          if ( v6 )
          {
            v9 = v6 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                if ( v10 != 1 )
                  return v2;
                v7 = a1[530];
              }
              else
              {
                v7 = a1[529];
              }
            }
            else
            {
              v7 = a1[527];
            }
          }
          else
          {
            v7 = a1[526];
          }
        }
        else
        {
          v7 = a1[525];
        }
      }
      else
      {
        v7 = a1[524];
      }
    }
    else
    {
      v7 = a1[522];
    }
  }
  else
  {
    v7 = a1[521];
  }
  if ( v7 )
    return 1;
  return v2;
}
