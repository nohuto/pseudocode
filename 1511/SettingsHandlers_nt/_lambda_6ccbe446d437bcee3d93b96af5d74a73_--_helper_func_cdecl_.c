/*
 * XREFs of _lambda_6ccbe446d437bcee3d93b96af5d74a73_::_helper_func_cdecl_ @ 0x18024A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x18024DA74 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

__int64 __fastcall lambda_6ccbe446d437bcee3d93b96af5d74a73_::_helper_func_cdecl_(volatile __int32 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    do
    {
      Sleep(0x3E8u);
      _InterlockedExchange(a1 + 69, 1);
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        a1,
        *((unsigned int *)a1 + 52),
        *((unsigned int *)a1 + 53));
    }
    while ( _InterlockedCompareExchange(a1 + 69, 0, 1) != 1 );
    RoUninitialize(v3, v2, v4);
  }
  return 0LL;
}
