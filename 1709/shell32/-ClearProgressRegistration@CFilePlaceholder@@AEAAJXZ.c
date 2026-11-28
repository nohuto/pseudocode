/*
 * XREFs of ?ClearProgressRegistration@CFilePlaceholder@@AEAAJXZ @ 0x18037D2D8
 * Callers:
 *     ?s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18037F5F0 (-s_HandleProgress@CFilePlaceholder@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x18002ED40 (SHChangeNotifyDeregister.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DownloadAndGoUI_HydrationComplete@AEAK@CloudFilesTelemetry@@SAXAEAK@Z @ 0x18037C62C (--$DownloadAndGoUI_HydrationComplete@AEAK@CloudFilesTelemetry@@SAXAEAK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18037F590 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 */

__int64 __fastcall CFilePlaceholder::ClearProgressRegistration(CFilePlaceholder *this)
{
  ULONG *v1; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (ULONG *)((char *)this + 796);
  if ( *((_DWORD *)this + 199) )
  {
    CloudFilesTelemetry::DownloadAndGoUI_HydrationComplete<unsigned long &>((int *)this + 199);
    if ( !SHChangeNotifyDeregister(*v1) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x379,
        (__int64)"shell\\shell32\\fileplaceholder.cpp",
        (const char *)0x8000FFFFLL);
    *v1 = 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 100);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (char *)this + 824,
    -1LL);
  *((_QWORD *)this + 107) = 0LL;
  return 0LL;
}
