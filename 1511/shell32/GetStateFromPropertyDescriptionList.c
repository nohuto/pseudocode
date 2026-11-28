/*
 * XREFs of GetStateFromPropertyDescriptionList @ 0x1804FBB04
 * Callers:
 *     ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x1803B8C00 (-GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x18041FA00 (-GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetStateFromPropertyDescription @ 0x1804FBA78 (GetStateFromPropertyDescription.c)
 */

__int64 __fastcall GetStateFromPropertyDescriptionList(__int64 a1, unsigned int a2, _DWORD *a3)
{
  int StateFromPropertyDescription; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  StateFromPropertyDescription = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                                   a1,
                                   a2,
                                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                   &v6);
  if ( StateFromPropertyDescription >= 0 )
  {
    StateFromPropertyDescription = GetStateFromPropertyDescription(v6, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)StateFromPropertyDescription;
}
