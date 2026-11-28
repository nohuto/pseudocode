/*
 * XREFs of SHResolveUserNames @ 0x1802C4910
 * Callers:
 *     ?_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429D40 (-_GetSharedWith@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DestroyCallback@?$CDPA@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAXP6AHPEAU_tagpropertykey@@PEAX@Z1@Z @ 0x180287E68 (-DestroyCallback@-$CDPA@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEA.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x1802C4214 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1802C4448 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     FreeResolvedUserNameList @ 0x1802C48B8 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall SHResolveUserNames(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  int Instance; // esi
  struct _DPA *v8; // rbx
  HDPA hdpa; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-18h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_SHResolveUserNames_Start);
  hdpa = 0LL;
  Instance = _ConvertSidStringToPsidDpa(a1, (LPCWSTR *)&hMem, &hdpa);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_SidResolver,
                 0LL,
                 1u,
                 &GUID_d550d193_668c_47e2_a512_fbed58fd82bc,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, HLOCAL, _QWORD, _QWORD, int, LPVOID *))(**(_QWORD **)SecuritySet
                                                                                          + 32LL))(
                   *(_QWORD *)SecuritySet,
                   hMem,
                   *(unsigned int *)hdpa,
                   *((_QWORD *)hdpa + 1),
                   268435459,
                   &pv);
      if ( Instance >= 0 )
      {
        Instance = _ConvertResolvedListToResolvedNames((struct _RESOLVED_USERNAME_LIST *)pv, a2, a3);
        FreeResolvedUserNameList((LPVOID *)pv);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    CDPA<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::DestroyCallback(&hdpa);
    LocalFree(hMem);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ResolveUserNames_SHResolveUserNames_Stop);
  v8 = hdpa;
  if ( hdpa )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)Instance;
}
