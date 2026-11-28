/*
 * XREFs of ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802D25F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x180001C38 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010A80C (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18014CE4C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ItemIsSystemDrive @ 0x1802A24A8 (ItemIsSystemDrive.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802CE62C (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802CE6F8 (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802D1454 (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

__int64 __fastcall _CanIncludeInLibrary(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // ebx
  int EstimatedCount; // edi
  int CurrentItem; // eax
  int v10; // eax
  struct IShellItem *v11; // rcx
  struct IShellItem *v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-18h] BYREF

  v4 = 0;
  *a4 = 2;
  v13 = 0LL;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v14);
    if ( EstimatedCount < 0 )
      return (unsigned int)EstimatedCount;
    if ( v14 != 1 )
      return (unsigned int)-2147467259;
    CurrentItem = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                    a2,
                    0LL,
                    &v13);
  }
  else
  {
    CurrentItem = IUnknown_QueryCurrentItem(a1, 0LL, (struct IShellItemArray **)&v13);
  }
  EstimatedCount = CurrentItem;
  if ( CurrentItem >= 0 )
  {
    if ( !(unsigned int)IsValidLibraryLocation(v13)
      || (unsigned int)IsItemUnderLibrary(v13)
      || ItemIsSystemDrive((__int64)v13)
      || (!a3 ? (v10 = CanIndexLocation(v13, 0LL)) : (v10 = CanIndexLocationCheckPolicy(v13, 0LL)),
          !v10 && !(unsigned int)IsFastLocation(v13, a3 == 0)) )
    {
      v4 = 2;
    }
    v11 = v13;
    *a4 = v4;
    ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)EstimatedCount;
}
