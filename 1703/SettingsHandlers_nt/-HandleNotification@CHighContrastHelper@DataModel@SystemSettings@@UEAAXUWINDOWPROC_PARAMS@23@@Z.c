/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800764C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800751E4 (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180075208 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800752AC (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x180075A5C (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x1800769D8 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180077924 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x180077B40 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180077F88 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800783D8 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x18019B6B0 (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r13
  SystemSettings::DataModel::CHighContrastTheme **v4; // rsi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r8
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v7; // r15
  struct ITheme **v8; // rax
  struct ITheme **v9; // r15
  struct IThemeManager2 *v10; // rdx
  int HCThemes; // eax
  struct ITheme **v12; // rbx
  int v13; // r15d
  struct ITheme **ThemeItemById; // rax
  int v15; // ebx
  struct IThemeManager2 *v16; // rdx
  struct ITheme *v17; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v20; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v21; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Dst[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v22[1] = -2LL;
  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
        1);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 120), (RTL_SRWLOCK **)&v17);
      CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>(a1 + 80);
      *(_DWORD *)(a1 + 32) = 0;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
    }
    else
    {
      v3 = (RTL_SRWLOCK *)(a1 + 120);
      do
      {
        v4 = 0LL;
        Microsoft::WRL::Wrappers::SRWLock::LockShared(v3, &v21);
        v5 = *(_QWORD *)(a1 + 88);
        if ( v5 )
        {
          --v5;
          v4 = *(SystemSettings::DataModel::CHighContrastTheme ***)(*(_QWORD *)(a1 + 80) + 8 * v5);
          v6 = *(_QWORD *)(a1 + 88);
          if ( v5 < v6 )
          {
            if ( v5 != v6 - 1 )
              memmove_0(
                (void *)(*(_QWORD *)(a1 + 80) + 8 * v5),
                (const void *)(*(_QWORD *)(a1 + 80) + 8 * v5 + 8),
                8 * (v6 - v5) - 8);
            --*(_QWORD *)(a1 + 88);
          }
        }
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
        if ( v4 )
        {
          if ( *(_DWORD *)v4 == 1 )
          {
            Microsoft::WRL::Wrappers::SRWLock::LockShared(v3, &v20);
            v15 = *(_DWORD *)(a1 + 32);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
            if ( v15 != 2 )
              SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
                (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                v16);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
          }
          else if ( *(_DWORD *)v4 == 2 )
          {
            ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                                (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                                *((const unsigned __int16 **)v4[1] + 31));
            if ( ThemeItemById )
              SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v4[1], *ThemeItemById);
          }
          else if ( *(int *)v4 > 2 )
          {
            if ( *(int *)v4 <= 4 )
            {
              v12 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                        *((const unsigned __int16 **)v4[1] + 31));
              if ( v12 )
              {
                if ( *(_DWORD *)v4 != 4 )
                  goto LABEL_30;
                v17 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                v13 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(v4[1], *v12, &v17);
                if ( v13 >= 0 )
                {
                  v13 = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
                          (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                          v17,
                          1);
                  if ( v13 >= 0 )
                    v12 = *(struct ITheme ***)(*(_QWORD *)(a1 + 48) + 8LL * *(_QWORD *)(a1 + 56) - 8);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                if ( v13 >= 0 )
                {
LABEL_30:
                  if ( *(struct ITheme ***)(a1 + 40) != v12
                    && (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                              v12[1],
                              *v12,
                              *(struct IThemeManager2 **)(a1 + 112)) >= 0 )
                  {
                    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v3, &v19);
                    *(_QWORD *)(a1 + 40) = v12;
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
                  }
                }
              }
            }
            else if ( *(_DWORD *)v4 == 5 )
            {
              v7 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                     (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                     *((const unsigned __int16 **)v4[1] + 31));
              if ( v7 )
              {
                SystemSettings::DataModel::CHighContrastTheme::DeleteTheme((LPCWSTR *)v4[1]);
                if ( *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(a1 + 40) == v7 )
                {
                  ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
                  v8 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                           (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                           (const unsigned __int16 *)Dst);
                  v9 = v8;
                  if ( v8 )
                  {
                    SystemSettings::DataModel::CHighContrastTheme::LoadTheme(v4[1], *v8);
                    if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                                v9[1],
                                *v9,
                                *(struct IThemeManager2 **)(a1 + 112)) >= 0 )
                    {
                      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v3, &v18);
                      *(_QWORD *)(a1 + 40) = v9;
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
                    }
                  }
                }
                SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
                  (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                  0);
                HCThemes = SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
                             (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                             v10);
                if ( HCThemes < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1253LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                    (const char *)(unsigned int)HCThemes);
              }
            }
          }
          v22[0] = v4;
          SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
            a1 - 168,
            v22);
          SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v4);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v21);
      }
      while ( v5 );
    }
  }
}
