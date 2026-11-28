/*
 * XREFs of ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802723B0
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ItemIsSystemDrive @ 0x1802459D0 (ItemIsSystemDrive.c)
 *     CanIndexLocation @ 0x1804FD9FC (CanIndexLocation.c)
 *     CanIndexLocationCheckPolicy @ 0x1804FDAC8 (CanIndexLocationCheckPolicy.c)
 *     IsFastLocation @ 0x1804FE8A8 (IsFastLocation.c)
 *     IsItemUnderLibrary @ 0x1804FEA60 (IsItemUnderLibrary.c)
 *     IsValidLibraryLocation @ 0x1804FF178 (IsValidLibraryLocation.c)
 */

__int64 __fastcall _CanIncludeInLibrary(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // edi
  int EstimatedCount; // esi
  int CurrentItem; // eax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-18h] BYREF

  v4 = 0;
  *a4 = 2;
  v12 = 0LL;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v13);
    if ( EstimatedCount < 0 )
      return (unsigned int)EstimatedCount;
    if ( v13 != 1 )
      return (unsigned int)-2147467259;
    CurrentItem = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                    a2,
                    0LL,
                    &v12);
  }
  else
  {
    CurrentItem = IUnknown_QueryCurrentItem(a1, 0LL, (void **)&v12);
  }
  EstimatedCount = CurrentItem;
  if ( CurrentItem >= 0 )
  {
    if ( !(unsigned int)IsValidLibraryLocation(v12)
      || (unsigned int)IsItemUnderLibrary(v12)
      || ItemIsSystemDrive(v12)
      || (!a3 ? (v10 = CanIndexLocation(v12, 0LL)) : (v10 = CanIndexLocationCheckPolicy(v12, 0LL)),
          !v10 && !(unsigned int)IsFastLocation(v12, a3 == 0)) )
    {
      v4 = 2;
    }
    *a4 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)EstimatedCount;
}
