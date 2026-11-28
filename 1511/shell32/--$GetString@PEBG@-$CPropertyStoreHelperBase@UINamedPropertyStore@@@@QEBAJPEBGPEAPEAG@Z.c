/*
 * XREFs of ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18038821C
 * Callers:
 *     ?DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z @ 0x180388C34 (-DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z.c)
 *     ?GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180389724 (-GetHomeGroupComputerStatus@CHomeGroupComputerStatusHelper@@QEAAJPEBGPEAW4HOMEGROUP_COMPUTER_STA.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18038A518 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?WakeHomeGroupComputer@@YAJPEBG@Z @ 0x18038DA3C (-WakeHomeGroupComputer@@YAJPEBG@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18038F480 (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x1804A539C (-_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1802B157C (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802D5524 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 **a3)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
