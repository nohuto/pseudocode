/*
 * XREFs of ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180190CDC
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x180191A40 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D321C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1804B0EFC (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocCreateAndInit(
        const wchar_t *pszFileExtensionProgIdOrProtocol,
        IQueryAssociations *ppv,
        void **a3)
{
  HRESULT v5; // ebx
  CLSID v7; // [rsp+30h] [rbp-18h] BYREF
  IQueryAssociations *pQueryAssoc; // [rsp+58h] [rbp+10h] BYREF

  pQueryAssoc = ppv;
  *a3 = 0LL;
  v7 = CLSID_QueryAssociations;
  v5 = AssocCreate(&v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)&pQueryAssoc);
  if ( v5 >= 0 )
  {
    v5 = pQueryAssoc->Init(pQueryAssoc, 0, pszFileExtensionProgIdOrProtocol, 0LL, 0LL);
    if ( v5 >= 0 )
      v5 = pQueryAssoc->QueryInterface(pQueryAssoc, &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, a3);
    pQueryAssoc->Release(pQueryAssoc);
  }
  return (unsigned int)v5;
}
