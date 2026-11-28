/*
 * XREFs of ??$Get@V_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_@@@Z @ 0x1800CBEF4
 * Callers:
 *     ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z @ 0x18009F180 (-SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z.c)
 * Callees:
 *     ?_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z @ 0x1800CC094 (-_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A38 (-InternalRelease@-$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_712fa0ba2d8bf27a4057fb1c931fbf13_>(
        __int64 a1)
{
  const unsigned __int16 **v2; // rax
  unsigned __int8 v4[4]; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+3Ch] [rbp-1Ch]
  BOOL v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v7);
  if ( v7 )
  {
    v2 = *(const unsigned __int16 ***)a1;
    v6 = **(_DWORD **)(a1 + 8) != 0;
    *(_DWORD *)v4 = 4;
    v5 = 1397960752;
    ApplicationViewManagement::CPersistence::_PersistData(
      (ApplicationViewManagement::CPersistence *)(v7 + 32),
      *v2,
      L"ShowInSwitchers",
      v4,
      0xCu);
  }
  return Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease(&v7);
}
