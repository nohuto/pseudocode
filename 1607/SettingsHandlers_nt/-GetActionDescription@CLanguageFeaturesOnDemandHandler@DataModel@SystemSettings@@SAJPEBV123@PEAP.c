/*
 * XREFs of ?GetActionDescription@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@SAJPEBV123@PEAPEAUIInspectable@@@Z @ 0x18016D300
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180073F90 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18016CD78 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18016CD78.c)
 *     ?GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x18016D510 (-GetDownloadSizeString@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 *     ?GetHandlerId@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016D5D0 (-GetHandlerId@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEBA-AV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetActionDescription(
        RTL_SRWLOCK *a1,
        struct IInspectable **a2)
{
  int DownloadSizeString; // ebx
  __int64 HandlerId; // rax
  SystemSettings::DataModel **v6; // rcx
  unsigned __int16 **v8; // [rsp+28h] [rbp-39h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-31h] BYREF
  __int64 v10; // [rsp+38h] [rbp-29h]
  __int64 v11; // [rsp+40h] [rbp-21h]
  RTL_SRWLOCK *v12[2]; // [rsp+48h] [rbp-19h] BYREF
  SystemSettings::DataModel *v13[4]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+78h] [rbp+17h] BYREF

  v12[1] = (RTL_SRWLOCK *)-2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 30, v12);
  v8 = (unsigned __int16 **)&PreviousValue;
  DownloadSizeString = SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetDownloadSizeString(
                         (SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *)a1,
                         (unsigned __int16 **)&v8);
  if ( DownloadSizeString >= 0 && v8 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    HandlerId = SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::GetHandlerId(a1, v14);
    std::operator+<unsigned short>((__int64)v13, HandlerId, (__int64)L"_ActionDescription");
    std::wstring::_Tidy(v14, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = v13;
    if ( v13[3] >= (SystemSettings::DataModel *)8 )
      v6 = (SystemSettings::DataModel **)v13[0];
    DownloadSizeString = SystemSettings::DataModel::FormatResourceMessageArgAlloc((const WCHAR *)v6, &v9, v8);
    if ( DownloadSizeString >= 0 && v9 )
      DownloadSizeString = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    std::wstring::_Tidy(v13, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v12);
  return (unsigned int)DownloadSizeString;
}
