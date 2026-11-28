/*
 * XREFs of ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800770B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180077724 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x1800782A8 (-_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x1800784B8 (-_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable *a3)
{
  int SureThemeLoaded; // ebx
  unsigned __int64 v7; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rax
  SystemSettings::DataModel::CHighContrastHelper *v11; // rcx
  LPVOID *v12; // rsi
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  const unsigned __int16 *v16; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v20[3]; // [rsp+38h] [rbp-18h] BYREF
  HSTRING stringa; // [rsp+98h] [rbp+48h] BYREF

  v20[1] = (RTL_SRWLOCK *)-2LL;
  SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(this);
  if ( SureThemeLoaded >= 0 )
  {
    v7 = -1LL;
    if ( CompareStringOrdinal(*((LPCWCH *)this + 31), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
    {
      return (unsigned int)-2147418113;
    }
    else
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      SureThemeLoaded = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                          a3,
                          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                          &v19);
      if ( SureThemeLoaded >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
        {
          stringa = 0LL;
          v9 = v19;
          WindowsDeleteString(0LL);
          stringa = 0LL;
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v10 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(v11, v10);
            if ( SureThemeLoaded >= 0 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 43, v20);
              v12 = (LPVOID *)((char *)this + 264);
              CoTaskMemFree(*v12);
              v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(stringa, 0LL);
              do
                ++v7;
              while ( v13[v7] );
              SureThemeLoaded = _AllocStringWorker<CTCoAllocPolicy>(
                                  v15,
                                  v14,
                                  v13,
                                  v7,
                                  bIgnoreCase,
                                  (STRSAFE_LPWSTR *)v12);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v20);
            }
          }
          WindowsDeleteString(stringa);
          stringa = 0LL;
        }
        else
        {
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 96LL))(v19, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(
                                this,
                                v16,
                                (unsigned int)stringa);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
  }
  return (unsigned int)SureThemeLoaded;
}
