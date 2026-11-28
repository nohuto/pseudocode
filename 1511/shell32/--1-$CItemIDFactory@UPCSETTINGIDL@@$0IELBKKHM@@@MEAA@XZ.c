/*
 * XREFs of ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180012684
 * Callers:
 *     ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x18003A130 (--_ECPCSettingsFolder@@UEAAPEAXI@Z.c)
 *     ??1CAppSuggestedLocationsFolder@@EEAA@XZ @ 0x180041CF8 (--1CAppSuggestedLocationsFolder@@EEAA@XZ.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180042C1C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??1COtherUsersFolder@@EEAA@XZ @ 0x180092EAC (--1COtherUsersFolder@@EEAA@XZ.c)
 *     ??1CCommandFolder@@EEAA@XZ @ 0x18013C5BC (--1CCommandFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UITEMID@@$0BJHHABCG@@@MEAAPEAXI@Z @ 0x18027DF50 (--_E-$CItemIDFactory@UITEMID@@$0BJHHABCG@@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void **__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>(_QWORD *a1)
{
  __int64 v1; // rdi
  void **result; // rax

  v1 = a1[1];
  result = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  *a1 = &CItemIDFactory<COMMANDITEM,117842473>::`vftable';
  if ( v1 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
