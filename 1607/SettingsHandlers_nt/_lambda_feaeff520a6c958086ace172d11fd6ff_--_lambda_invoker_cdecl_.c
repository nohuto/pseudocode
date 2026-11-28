/*
 * XREFs of _lambda_feaeff520a6c958086ace172d11fd6ff_::_lambda_invoker_cdecl_ @ 0x1802BC430
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802BF080 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

__int64 __fastcall lambda_feaeff520a6c958086ace172d11fd6ff_::_lambda_invoker_cdecl_(volatile __int32 *a1)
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
