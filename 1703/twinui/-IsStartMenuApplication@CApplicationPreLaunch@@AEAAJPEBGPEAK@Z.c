/*
 * XREFs of ?IsStartMenuApplication@CApplicationPreLaunch@@AEAAJPEBGPEAK@Z @ 0x1800505E4
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005009C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsStartMenuApplication(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        unsigned int *pfHasStartMenuEntry)
{
  HRESULT Instance; // ebx
  ITileViewInformation *ptr; // rcx
  ITileInfo *v7; // rcx
  IApplicationIdentifier *v8; // rcx
  ITileManager *v9; // rcx
  IVisualElementEnumerator *v10; // rcx
  _GUID v12; // [rsp+30h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IVisualElementEnumerator> enumManager; // [rsp+40h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<ITileViewInformation> tileViewInfo; // [rsp+48h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<ITileInfo> tileInfo; // [rsp+50h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IApplicationIdentifier> appId; // [rsp+58h] [rbp+Fh] BYREF
  int hasStartMenuEntry; // [rsp+60h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<ITileManager> tileManager; // [rsp+68h] [rbp+1Fh] BYREF
  _GUID tileUniqueId; // [rsp+70h] [rbp+27h] BYREF

  *pfHasStartMenuEntry = 0;
  enumManager.ptr_ = 0LL;
  Instance = CoCreateInstance(
               &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
               0LL,
               0x17u,
               &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
               (LPVOID *)&enumManager.ptr_);
  if ( Instance >= 0 )
  {
    tileManager.ptr_ = 0LL;
    Instance = CoCreateInstance(
                 &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
                 0LL,
                 0x17u,
                 &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
                 (LPVOID *)&tileManager.ptr_);
    if ( Instance >= 0 )
    {
      appId.ptr_ = 0LL;
      Instance = VE_CreateApplicationInformationNoImpersonationCachedUser(pszAppUserModelId, &appId);
      if ( Instance >= 0 )
      {
        tileInfo.ptr_ = 0LL;
        Instance = enumManager.ptr_->get_TileInfoByAppRef(
                     enumManager.ptr_,
                     appId.ptr_,
                     pszStatus,
                     (ITileInfo **)&tileInfo);
        if ( Instance >= 0 )
        {
          Instance = tileInfo.ptr_->get_UniqueID(tileInfo.ptr_, &tileUniqueId);
          if ( Instance >= 0 )
          {
            *(_QWORD *)&v12.Data1 = 0x42A1E36DF44B2A5BLL;
            *(_QWORD *)v12.Data4 = 0xCC1D45FD7315499FuLL;
            tileViewInfo.ptr_ = 0LL;
            Instance = ((__int64 (__fastcall *)(IVisualElementEnumerator *, _GUID *, Microsoft::WRL::ComPtr<ITileViewInformation> *))enumManager.ptr_->get_View)(
                         enumManager.ptr_,
                         &v12,
                         &tileViewInfo);
            if ( Instance >= 0 )
            {
              v12 = tileUniqueId;
              Instance = ((__int64 (__fastcall *)(ITileViewInformation *, _GUID *, int *))tileViewInfo.ptr_->Find)(
                           tileViewInfo.ptr_,
                           &v12,
                           &hasStartMenuEntry);
              if ( Instance >= 0 )
                *pfHasStartMenuEntry = hasStartMenuEntry != 0;
            }
            ptr = tileViewInfo.ptr_;
            if ( tileViewInfo.ptr_ )
            {
              tileViewInfo.ptr_ = 0LL;
              ptr->Release(ptr);
            }
          }
        }
        v7 = tileInfo.ptr_;
        if ( tileInfo.ptr_ )
        {
          tileInfo.ptr_ = 0LL;
          v7->Release(v7);
        }
      }
      v8 = appId.ptr_;
      if ( appId.ptr_ )
      {
        appId.ptr_ = 0LL;
        v8->Release(v8);
      }
    }
    v9 = tileManager.ptr_;
    if ( tileManager.ptr_ )
    {
      tileManager.ptr_ = 0LL;
      v9->Release(v9);
    }
  }
  v10 = enumManager.ptr_;
  if ( enumManager.ptr_ )
  {
    enumManager.ptr_ = 0LL;
    v10->Release(v10);
  }
  return (unsigned int)Instance;
}
