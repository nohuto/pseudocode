/*
 * XREFs of AddCbxItemToComboBoxCallback @ 0x180472CC0
 * Callers:
 *     ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803AA1F0 (-_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 *     ?_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803AA2C0 (-_PopulateLocalDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     AddCbxItemToComboBox @ 0x180472C3C (AddCbxItemToComboBox.c)
 */

__int64 __fastcall AddCbxItemToComboBoxCallback(
        HWND a1,
        __int64 a2,
        unsigned int (__fastcall *a3)(__int64, __int64, __int64),
        __int64 a4)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = -1LL;
  if ( a3 && a3(1LL, a2, a4) == -2147467260 )
    return 2147500036LL;
  v9 = AddCbxItemToComboBox(a1, (int *)a2, &v11);
  v10 = v9;
  if ( a3 )
  {
    if ( !v9 )
    {
      *(_QWORD *)(a2 + 8) = v11;
      a3(2LL, a2, a4);
    }
  }
  return v10;
}
