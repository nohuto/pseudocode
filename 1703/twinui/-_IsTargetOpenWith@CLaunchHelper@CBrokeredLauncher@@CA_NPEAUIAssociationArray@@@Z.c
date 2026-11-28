/*
 * XREFs of ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1801D1500
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D2D80 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(IAssociationArray *pAssocArray)
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rax
  _GUID clsidHandler; // [rsp+30h] [rbp-28h] BYREF

  v1 = pAssocArray->QueryGuid(pAssocArray, AQVG_DELEGATEEXECUTE, 0LL, &clsidHandler);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&clsidHandler.Data1 - *(_QWORD *)&CLSID_ExecuteUnknown.Data1;
    if ( *(_QWORD *)&clsidHandler.Data1 == *(_QWORD *)&CLSID_ExecuteUnknown.Data1 )
      v3 = *(_QWORD *)clsidHandler.Data4 - *(_QWORD *)CLSID_ExecuteUnknown.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
