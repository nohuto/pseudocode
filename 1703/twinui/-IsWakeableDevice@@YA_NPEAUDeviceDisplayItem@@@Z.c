/*
 * XREFs of ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803FD670
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803FDE50 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180400ED0 (-_UpdateTile@CPlayToCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180030364 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDeviceController@Streaming@Media@1@@Z @ 0x1803FB3C4 (--$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTR.c)
 */

bool __fastcall IsWakeableDevice(DeviceDisplayItem *pDevItem)
{
  bool v1; // di
  bool v2; // si
  unsigned int v3; // r8d
  unsigned int i; // ebx
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  HSTRING__ **v9; // rax
  unsigned int j; // ebx
  Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *v11; // rcx
  Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *ptr; // rcx
  HSTRING__ *hstring; // rcx
  const _DEVPROPERTY *v14; // rcx
  unsigned int cDevices; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+4Ch] [rbp-BCh]
  Microsoft::WRL::ComPtr<Windows::Media::Streaming::IBasicDevice> spDevice; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> > spDevices; // [rsp+58h] [rbp-B0h] BYREF
  Windows::Internal::String strUDN; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::Streaming::IDeviceController> spDeviceController; // [rsp+68h] [rbp-A0h] BYREF
  const _DEVPROPERTY *pProp; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h]
  Windows::Internal::StringReference v24; // [rsp+80h] [rbp-88h] BYREF
  wchar_t szUDN[268]; // [rsp+A0h] [rbp-68h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (dword_180687444 & 1) == 0 )
  {
    Keys_7[0].Store = DEVPROP_STORE_SYSTEM;
    dword_180687444 |= 1u;
    Keys_7[0].Key = DEVPKEY_Device_PacketWakeSupported;
    Keys_7[1].Key = DEVPKEY_Device_UDN;
    Keys_7[0].LocaleName = 0LL;
    Keys_7[1].Store = DEVPROP_STORE_SYSTEM;
    Keys_7[1].LocaleName = 0LL;
  }
  szUDN[4] = 0;
  if ( (int)DevGetObjectProperties(1LL, pDevItem->szID, 0LL, 2LL) >= 0 )
  {
    v3 = v17;
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(_DWORD *)(v23 + 48LL * i + 16);
      if ( v5 )
        goto LABEL_11;
      v6 = *(_QWORD *)(v23 + 48LL * i) - *(_QWORD *)&DEVPKEY_Device_PacketWakeSupported.fmtid.Data1;
      if ( !v6 )
        v6 = *(_QWORD *)(v23 + 48LL * i + 8) - *(_QWORD *)DEVPKEY_Device_PacketWakeSupported.fmtid.Data4;
      if ( v6 || *(_DWORD *)(v23 + 48LL * i + 32) != 17 )
      {
LABEL_11:
        if ( v5 == 6 )
        {
          v7 = *(_QWORD *)(v23 + 48LL * i) - *(_QWORD *)&DEVPKEY_Device_UDN.fmtid.Data1;
          if ( !v7 )
            v7 = *(_QWORD *)(v23 + 48LL * i + 8) - *(_QWORD *)DEVPKEY_Device_UDN.fmtid.Data4;
          if ( !v7 && *(_DWORD *)(v23 + 48LL * i + 32) == 18 )
          {
            if ( *(_DWORD *)(v23 + 48LL * i + 36) )
            {
              if ( *(_QWORD *)(v23 + 48LL * i + 40) )
              {
                if ( !szUDN[4] )
                {
                  v8 = StringCchCopyW(&szUDN[4], 0x104uLL, *(const wchar_t **)(v23 + 48LL * i + 40));
                  v3 = v17;
                  if ( v8 < 0 )
                    szUDN[4] = 0;
                }
              }
            }
          }
        }
      }
      else
      {
        v2 = **(_BYTE **)(v23 + 48LL * i + 40) == 0xFF;
      }
    }
    DevFreeObjectProperties(v3, v23);
    v23 = 0LL;
    if ( v2 )
    {
      if ( szUDN[4] )
      {
        pProp = 0LL;
        strUDN._hstring = 0LL;
        LODWORD(spDevice.ptr_) = 0;
        Windows::Internal::StringReference::StringReference(
          &v24,
          (const wchar_t (*)[41])RuntimeClass_Windows_Media_Streaming_DeviceController);
        if ( (int)Windows::Foundation::ActivateInstance<Windows::Media::Streaming::IDeviceController>(
                    *v9,
                    (Windows::Media::Streaming::IDeviceController **)&pProp) >= 0
          && (*(int (__fastcall **)(const _DEVPROPERTY *, Windows::Internal::String *))(*(_QWORD *)&pProp->CompKey.Key.fmtid.Data1
                                                                                      + 48LL))(
               pProp,
               &strUDN) >= 0 )
        {
          (*(void (__fastcall **)(HSTRING__ *, Microsoft::WRL::ComPtr<Windows::Media::Streaming::IBasicDevice> *))(*(_QWORD *)strUDN._hstring + 56LL))(
            strUDN._hstring,
            &spDevice);
        }
        for ( j = 0; j < LODWORD(spDevice.ptr_); ++j )
        {
          spDevices.ptr_ = 0LL;
          if ( (*(int (__fastcall **)(HSTRING__ *, _QWORD, Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> > *))(*(_QWORD *)strUDN._hstring + 48LL))(
                 strUDN._hstring,
                 j,
                 &spDevices) >= 0 )
          {
            spDeviceController.ptr_ = 0LL;
            if ( ((int (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *, Microsoft::WRL::ComPtr<Windows::Media::Streaming::IDeviceController> *))spDevices.ptr_->SetAt)(
                   spDevices.ptr_,
                   &spDeviceController) >= 0 )
            {
              Windows::Internal::StringReference::_ConstructorHelper(&v24, &szUDN[4]);
              cDevices = 0;
              WindowsCompareStringOrdinal((HSTRING)spDeviceController.ptr_, v24._hstring, (INT32 *)&cDevices);
              if ( !cDevices )
              {
                if ( ((int (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::Media::Streaming::IBasicDevice *> *, unsigned int *))spDevices.ptr_->__vftable[1].GetAt)(
                       spDevices.ptr_,
                       &cDevices) >= 0 )
                  v1 = cDevices == 2;
                if ( spDeviceController.ptr_ )
                  WindowsDeleteString((HSTRING)spDeviceController.ptr_);
                ptr = spDevices.ptr_;
                if ( spDevices.ptr_ )
                {
                  spDevices.ptr_ = 0LL;
                  ptr->Release(ptr);
                }
                break;
              }
            }
            if ( spDeviceController.ptr_ )
              WindowsDeleteString((HSTRING)spDeviceController.ptr_);
          }
          v11 = spDevices.ptr_;
          if ( spDevices.ptr_ )
          {
            spDevices.ptr_ = 0LL;
            v11->Release(v11);
          }
        }
        hstring = strUDN._hstring;
        if ( strUDN._hstring )
        {
          strUDN._hstring = 0LL;
          (*(void (__fastcall **)(HSTRING__ *))(*(_QWORD *)hstring + 16LL))(hstring);
        }
        v14 = pProp;
        if ( pProp )
        {
          pProp = 0LL;
          (*(void (__fastcall **)(const _DEVPROPERTY *))(*(_QWORD *)&v14->CompKey.Key.fmtid.Data1 + 16LL))(v14);
        }
      }
    }
  }
  return v1;
}
