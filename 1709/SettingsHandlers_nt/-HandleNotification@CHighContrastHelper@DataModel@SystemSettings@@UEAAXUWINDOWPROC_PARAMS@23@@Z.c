/*
 * XREFs of ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800745C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@QEAA@XZ @ 0x180072FCC (--1-$CCoSimpleArray@PEAVCCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSetting.c)
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800732FC (--_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@@@Z @ 0x180073320 (-ActivateTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAUIThemeManager2@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800733C4 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ @ 0x180073BB8 (-DeleteTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180074AB8 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180075A44 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x180075C44 (-_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180076088 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800764E8 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CHighContrastHelper::HandleNotification(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r15
  __int64 v4; // rsi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r8
  struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *v7; // r12
  struct ITheme **v8; // rax
  struct ITheme **v9; // r12
  struct IThemeManager2 *v10; // rdx
  int HCThemes; // eax
  struct ITheme **v12; // rbx
  int v13; // r12d
  struct ITheme **ThemeItemById; // rax
  int v15; // ebx
  struct IThemeManager2 *v16; // rdx
  struct ITheme *v17; // [rsp+28h] [rbp-E0h] BYREF
  RTL_SRWLOCK *v18[3]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  v18[1] = (RTL_SRWLOCK *)-2LL;
  if ( *(_DWORD *)(a2 + 8) == 1034 )
  {
    if ( *(_QWORD *)(a2 + 16) == 1LL )
    {
      SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
        1);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 120));
      v17 = (struct ITheme *)(a1 + 120);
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
        AcquireSRWLockShared(v3);
        v18[0] = v3;
        v5 = *(_QWORD *)(a1 + 88);
        if ( v5 )
        {
          --v5;
          v4 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v5);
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
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
        if ( v4 )
        {
          if ( *(_DWORD *)v4 == 1 )
          {
            AcquireSRWLockShared(v3);
            v17 = (struct ITheme *)v3;
            v15 = *(_DWORD *)(a1 + 32);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v17);
            if ( v15 != 2 )
              SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(
                (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                v16);
            Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v17);
          }
          else if ( *(_DWORD *)v4 == 2 )
          {
            ThemeItemById = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                                (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                                *(const unsigned __int16 **)(*(_QWORD *)(v4 + 8) + 264LL));
            if ( ThemeItemById )
              SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                *(SystemSettings::DataModel::CHighContrastTheme **)(v4 + 8),
                *ThemeItemById);
          }
          else if ( *(int *)v4 > 2 )
          {
            if ( *(int *)v4 <= 4 )
            {
              v12 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                        (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                        *(const unsigned __int16 **)(*(_QWORD *)(v4 + 8) + 264LL));
              if ( v12 )
              {
                if ( *(_DWORD *)v4 != 4 )
                  goto LABEL_30;
                v17 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                v13 = SystemSettings::DataModel::CHighContrastTheme::CloneTheme(*(RTL_SRWLOCK **)(v4 + 8), *v12, &v17);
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
                    AcquireSRWLockExclusive(v3);
                    v17 = (struct ITheme *)v3;
                    *(_QWORD *)(a1 + 40) = v12;
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
                    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
                  }
                }
              }
            }
            else if ( *(_DWORD *)v4 == 5 )
            {
              v7 = SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                     (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                     *(const unsigned __int16 **)(*(_QWORD *)(v4 + 8) + 264LL));
              if ( v7 )
              {
                SystemSettings::DataModel::CHighContrastTheme::DeleteTheme(*(RTL_SRWLOCK **)(v4 + 8));
                if ( *(struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme **)(a1 + 40) == v7 )
                {
                  ExpandEnvironmentStringsW(L"%SystemRoot%\\resources\\ease of access themes\\hc1.theme", Dst, 0x104u);
                  v8 = (struct ITheme **)SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
                                           (SystemSettings::DataModel::CHighContrastHelper *)(a1 - 168),
                                           (const unsigned __int16 *)Dst);
                  v9 = v8;
                  if ( v8 )
                  {
                    SystemSettings::DataModel::CHighContrastTheme::LoadTheme(
                      *(SystemSettings::DataModel::CHighContrastTheme **)(v4 + 8),
                      *v8);
                    if ( (int)SystemSettings::DataModel::CHighContrastTheme::ActivateTheme(
                                v9[1],
                                *v9,
                                *(struct IThemeManager2 **)(a1 + 112)) >= 0 )
                    {
                      AcquireSRWLockExclusive(v3);
                      v17 = (struct ITheme *)v3;
                      *(_QWORD *)(a1 + 40) = v9;
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v17);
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
                    1254LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                    (const char *)(unsigned int)HCThemes);
              }
            }
          }
          v17 = (struct ITheme *)v4;
          SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
            a1 - 168,
            &v17);
          SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'((SystemSettings::DataModel::SThemeOperation *)v4);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
      }
      while ( v5 );
    }
  }
}
