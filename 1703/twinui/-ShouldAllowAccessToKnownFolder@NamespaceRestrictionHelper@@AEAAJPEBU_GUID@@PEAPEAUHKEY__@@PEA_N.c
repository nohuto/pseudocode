/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B90D4
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B8EF0 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B90D4 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1803ADCC8 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1803B90D4 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const _GUID *kfid,
        HKEY__ **enumOrNavigateKey,
        bool *shouldAllow)
{
  int DWORD; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  IKnownFolderManager *ptr; // rbx
  HRESULT ShouldAllowAccessToKnownFolder; // eax
  unsigned int v11; // edx
  __int64 v12; // rax
  unsigned int allowAccess; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IKnownFolder> currentKnownFolder; // [rsp+28h] [rbp-D8h] BYREF
  bool *v16; // [rsp+30h] [rbp-D0h]
  const _GUID *v17; // [rsp+38h] [rbp-C8h]
  HKEY__ **v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h]
  KNOWNFOLDER_DEFINITION folderDefinition; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR kfidString[40]; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v19 = -2LL;
  v16 = shouldAllow;
  v18 = enumOrNavigateKey;
  v17 = kfid;
  *shouldAllow = 0;
  StringFromGUID2(kfid, kfidString, 39);
  allowAccess = 0;
  DWORD = SHRegGetDWORD(*enumOrNavigateKey, 0LL, kfidString, &allowAccess);
  v7 = DWORD;
  if ( DWORD >= 0 )
  {
    *v16 = allowAccess != 0;
    return 0LL;
  }
  if ( DWORD == -2147024894 )
  {
    v8 = NamespaceRestrictionHelper::EnsureManager(this);
    v7 = v8;
    if ( v8 >= 0 )
    {
      currentKnownFolder.ptr_ = 0LL;
      ptr = this->m_knownFolderManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentKnownFolder);
      ShouldAllowAccessToKnownFolder = ptr->GetFolder(ptr, v17, &currentKnownFolder.ptr_);
      v7 = ShouldAllowAccessToKnownFolder;
      if ( ShouldAllowAccessToKnownFolder >= 0 )
      {
        ShouldAllowAccessToKnownFolder = currentKnownFolder.ptr_->GetFolderDefinition(
                                           currentKnownFolder.ptr_,
                                           &folderDefinition);
        v7 = ShouldAllowAccessToKnownFolder;
        if ( ShouldAllowAccessToKnownFolder >= 0 )
        {
          v12 = *(_QWORD *)&folderDefinition.fidParent.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&folderDefinition.fidParent.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v12 = *(_QWORD *)folderDefinition.fidParent.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( !v12
            || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                                   this,
                                                   &folderDefinition.fidParent,
                                                   v18,
                                                   v16),
                v7 = ShouldAllowAccessToKnownFolder,
                ShouldAllowAccessToKnownFolder >= 0) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentKnownFolder);
            return 0LL;
          }
          v11 = 304;
        }
        else
        {
          v11 = 299;
        }
      }
      else
      {
        v11 = 296;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        ShouldAllowAccessToKnownFolder);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&currentKnownFolder);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x126u,
        "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
        v8);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x137u,
      "internal\\shell\\private\\inc\\namespacerestrictionhelper.h",
      DWORD);
  }
  return v7;
}
