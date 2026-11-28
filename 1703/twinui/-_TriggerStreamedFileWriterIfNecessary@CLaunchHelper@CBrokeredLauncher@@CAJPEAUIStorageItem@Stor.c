/*
 * XREFs of ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801D2CF8
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CF3E0 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z @ 0x1801C305C (--0CPrepareItemForOperation@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z @ 0x1804B94A8 (-_GetPlmSentinel@@YAJPEBG0W4GET_PACKAGE_SENTINEL_DISPOSITION@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(
        Windows::Storage::IStorageItem *pStorageItemTrusted,
        const wchar_t *pszPackagePsmKey,
        GET_PACKAGE_SENTINEL_DISPOSITION a3)
{
  int PlmSentinel; // ebx
  int *v5; // rax
  char *obj; // rcx
  CPrepareItemForOperation v8; // [rsp+28h] [rbp-20h] BYREF
  CAutoHandle<void *> shEnableTaskCompletion; // [rsp+60h] [rbp+18h] BYREF

  shEnableTaskCompletion._obj = 0LL;
  PlmSentinel = _GetPlmSentinel(
                  (const wchar_t *)pStorageItemTrusted,
                  pszPackagePsmKey,
                  a3,
                  &shEnableTaskCompletion._obj);
  if ( PlmSentinel >= 0 )
  {
    CPrepareItemForOperation::CPrepareItemForOperation(&v8, pStorageItemTrusted);
    PlmSentinel = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8._spWaitHandle);
  }
  obj = (char *)shEnableTaskCompletion._obj;
  shEnableTaskCompletion._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)PlmSentinel;
}
