/*
 * XREFs of ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1804D5FA4
 * Callers:
 *     ?Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x1804D7140 (-Invoke@CDataTransferBrokerCallbacks@@UEAAJPEAUIModalWindowExperienceManager@ModalExperience@She.c)
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1804D75E0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1805BE6F0 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x1804D6368 (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x1804D678C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x1804D69A4 (-GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z.c)
 */

__int64 __fastcall AddRunningShareEntry(
        const struct _GUID *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT RunningShareInfo; // ebx
  __int64 v11; // rbx
  __int64 v12; // rcx
  struct IRunningShareManager *ppv; // [rsp+40h] [rbp-79h] BYREF
  __int64 v15; // [rsp+48h] [rbp-71h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-59h] BYREF

  RunningShareInfo = CreateRunningShareInfo(
                       a1,
                       (struct SHARING_ACTIVATION_INFO *)a2,
                       a3,
                       a4,
                       (struct RUNNING_SHARE_INFO *)v17);
  if ( RunningShareInfo >= 0 )
  {
    v16[0] = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    RunningShareInfo = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0LL,
                         0x404u,
                         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         (LPVOID *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      v15 = 0LL;
      RunningShareInfo = (*(__int64 (__fastcall **)(struct IRunningShareManager *, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                           ppv,
                           &SID_SharePlatformCore,
                           &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
                           &v15);
      if ( RunningShareInfo >= 0 )
      {
        v11 = v15;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
        RunningShareInfo = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             v17,
                             a5,
                             a6,
                             a7,
                             a8,
                             v16);
      }
      v12 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( RunningShareInfo >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( (int)GetRunningShareManager(&ppv) >= 0 )
        (*(void (__fastcall **)(struct IRunningShareManager *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(
          ppv,
          a1,
          *(unsigned int *)(a2 + 8),
          v16[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  }
  return (unsigned int)RunningShareInfo;
}
