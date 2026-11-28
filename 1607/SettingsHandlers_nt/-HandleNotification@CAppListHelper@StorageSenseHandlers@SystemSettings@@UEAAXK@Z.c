/*
 * XREFs of ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x1802C3BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180056574 (-Attach@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x1802BF080 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::HandleNotification(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  char *v2; // rdi
  HANDLE Thread; // rax

  if ( !_InterlockedExchange((volatile __int32 *)this + 27, 2) )
  {
    v2 = (char *)this - 168;
    Thread = CreateThread(
               0LL,
               0LL,
               (LPTHREAD_START_ROUTINE)lambda_feaeff520a6c958086ace172d11fd6ff_::_lambda_invoker_cdecl_,
               (char *)this - 168,
               0,
               0LL);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Attach(
      (__int64)this + 112,
      (__int64)Thread);
    if ( !*((_QWORD *)this + 15) )
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems(
        (__int64)v2,
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 11));
  }
}
