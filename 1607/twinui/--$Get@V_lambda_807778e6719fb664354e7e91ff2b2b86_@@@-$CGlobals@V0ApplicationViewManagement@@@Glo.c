/*
 * XREFs of ??$Get@V_lambda_807778e6719fb664354e7e91ff2b2b86_@@@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SAXV_lambda_807778e6719fb664354e7e91ff2b2b86_@@@Z @ 0x180044E9C
 * Callers:
 *     ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x18009D8D0 (-v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 * Callees:
 *     ?_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z @ 0x1800CC094 (-_PersistData@CPersistence@ApplicationViewManagement@@AEAAJPEBG0PEBEK@Z.c)
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ @ 0x1800CC900 (-Get@-$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA-AV-$ComPtr@VCGlobals@Applicatio.c)
 *     ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A38 (-InternalRelease@-$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get<_lambda_807778e6719fb664354e7e91ff2b2b86_>(
        __int64 a1)
{
  const unsigned __int16 **v2; // rdx
  unsigned __int8 v4[4]; // [rsp+38h] [rbp-20h] BYREF
  int v5; // [rsp+3Ch] [rbp-1Ch]
  int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF

  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get(&v7);
  if ( v7 )
  {
    v2 = *(const unsigned __int16 ***)a1;
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 216LL);
    *(_DWORD *)v4 = 4;
    v5 = 1129590832;
    ApplicationViewManagement::CPersistence::_PersistData(
      (ApplicationViewManagement::CPersistence *)(v7 + 32),
      *v2,
      L"CloakType",
      v4,
      0xCu);
  }
  return Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease(&v7);
}
