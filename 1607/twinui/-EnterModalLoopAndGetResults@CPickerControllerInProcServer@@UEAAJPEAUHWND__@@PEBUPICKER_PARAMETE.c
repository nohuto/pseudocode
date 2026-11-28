/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180493D4C (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x1805774B0 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CPickerControllerInProcServer::EnterModalLoopAndGetResults(
        CPickerControllerInProcServer *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  int Instance; // ebx
  const struct _GUID *v10; // rcx

  *(_QWORD *)a5 = 0LL;
  *((_QWORD *)a5 + 1) = 0LL;
  *((_QWORD *)a5 + 2) = 0LL;
  if ( IsPerMonitorAwareFileExplorerEnabled() )
  {
    EnablePerMonitorDialogScaling();
    EnablePerMonitorMenuScaling();
  }
  Instance = -2147467263;
  if ( *(int *)a3 >= 0 && (*(int *)a3 <= 1 || *(_DWORD *)a3 == 3) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = CFilePickerController_CreateInstance(v10, (void **)this + 2);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, HWND, const struct PICKER_PARAMETERS *, const struct PICKER_CALLER_INFORMATION *, struct PICKER_RESULTS *))(**((_QWORD **)this + 2) + 24LL))(
                   *((_QWORD *)this + 2),
                   a2,
                   a3,
                   a4,
                   a5);
  }
  if ( *((_QWORD *)this + 2) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  return (unsigned int)Instance;
}
