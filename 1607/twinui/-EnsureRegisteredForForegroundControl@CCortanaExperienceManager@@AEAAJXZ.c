/*
 * XREFs of ?EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F8098
 * Callers:
 *     ?AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ @ 0x18035BC28 (-AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70 (-EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::EnsureRegisteredForForegroundControl(CCortanaExperienceManager *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 105) )
    return 0LL;
  v3 = CCortanaExperienceManager::EnsureImmersiveShell(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x408,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      v10);
  }
  else
  {
    v12 = 0LL;
    v5 = *((_QWORD *)this + 93);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &IID_IRequestTrustedComponentForegroundControlInitialization,
           &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
           &v12);
    v4 = v6;
    if ( v6 < 0 )
    {
      v8 = (unsigned int)v6;
      v9 = 1034LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 24LL))(v12, &CLSID_CortanaExperienceMgr);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = (unsigned int)v7;
        v9 = 1035LL;
      }
      else
      {
        if ( *((_QWORD *)this + 105) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          return 0LL;
        }
        v4 = -2147467261;
        v8 = 2147500035LL;
        v9 = 1036LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v8,
      v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  return v4;
}
