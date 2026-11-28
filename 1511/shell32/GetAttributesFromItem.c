/*
 * XREFs of GetAttributesFromItem @ 0x1804F7850
 * Callers:
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18047FF30 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     SHGetTargetFolderIDList @ 0x1804F7AB8 (SHGetTargetFolderIDList.c)
 *     IsFastLocation @ 0x1804FE8A8 (IsFastLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetAttributesFromItem(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v3);
  return v3;
}
