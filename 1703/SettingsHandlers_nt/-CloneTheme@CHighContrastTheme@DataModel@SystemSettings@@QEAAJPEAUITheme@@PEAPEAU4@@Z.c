/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800752AC
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800764C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180077724 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180077C04 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180077F24 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  int CustomThemePath; // edi
  RTL_SRWLOCK *v7; // r14
  OLECHAR *v8; // r12
  SystemSettings::DataModel::CHighContrastHelper *v9; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ebx
  BSTR v14; // rax
  OLECHAR *v15; // rbx
  BSTR v16; // rax
  OLECHAR *v17; // rsi
  __int64 v18; // rsi
  int v19; // ebx
  unsigned int v20; // r15d
  __int64 v21; // rax
  _DWORD *v22; // rbx
  __int64 v23; // rsi
  __int64 v25; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+40h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v28; // [rsp+48h] [rbp-C0h] BYREF
  OLECHAR *v29; // [rsp+50h] [rbp-B8h]
  struct ITheme **v30; // [rsp+58h] [rbp-B0h]
  __int64 v31; // [rsp+60h] [rbp-A8h]
  GUID pguid; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR NewFileName[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+288h] [rbp+180h] BYREF

  v31 = -2LL;
  v30 = a3;
  CustomThemePath = -2147467259;
  v7 = (RTL_SRWLOCK *)((char *)this + 344);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 344, &v28);
  v8 = (OLECHAR *)*((_QWORD *)this + 33);
  v29 = v8;
  *((_QWORD *)this + 33) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified(this)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v9,
                        (const unsigned __int16 *)v8) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 552LL))(a2, &v26);
    if ( CustomThemePath >= 0 )
    {
      memset_0(NewFileName, 0, 0x208uLL);
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 264LL))(
                          a2,
                          0xFFFFFFFFLL,
                          &lpExistingFileName);
      if ( CustomThemePath >= 0 )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
                            v10,
                            (unsigned __int16 *)pszPath,
                            v11);
        if ( CustomThemePath >= 0 )
        {
          v12 = SHCreateDirectory(0LL, pszPath);
          CustomThemePath = v12;
          if ( v12 > 0 )
            CustomThemePath = (unsigned __int16)v12 | 0x80070000;
          if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
          {
            CustomThemePath = StringCchPrintfW((wchar_t *)NewFileName, 260LL, L"%s\\%s.theme", pszPath, v8);
            if ( CustomThemePath >= 0 )
            {
              v13 = 2;
              do
              {
                if ( !PathFileExistsW(NewFileName) )
                  break;
                LODWORD(v25) = v13;
                CustomThemePath = StringCchPrintfW(
                                    (wchar_t *)NewFileName,
                                    260LL,
                                    L"%s\\%s (%d).theme",
                                    pszPath,
                                    v8,
                                    v25);
                ++v13;
              }
              while ( CustomThemePath >= 0 );
              if ( CustomThemePath >= 0 && !CopyFileW(lpExistingFileName, NewFileName, 0) )
                CustomThemePath = ResultFromKnownLastError();
            }
          }
        }
        SysFreeString((BSTR)lpExistingFileName);
        if ( CustomThemePath >= 0 )
        {
          v14 = SysAllocString(NewFileName);
          v15 = v14;
          if ( v14 )
          {
            CustomThemePath = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v26 + 272LL))(v26, v14);
            if ( CustomThemePath >= 0 )
            {
              if ( CoCreateGuid(&pguid) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v26 + 144LL))(v26, &pguid);
              CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 384LL))(v26);
              if ( CustomThemePath >= 0 )
              {
                CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 528LL))(v26);
                if ( CustomThemePath >= 0 )
                {
                  v16 = SysAllocString(v8);
                  v17 = v16;
                  if ( v16 )
                  {
                    CustomThemePath = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v26 + 32LL))(v26, v16);
                    SysFreeString(v17);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v15);
          }
          else
          {
            CustomThemePath = -2147024882;
          }
          v18 = 0LL;
          if ( CustomThemePath >= 0 )
          {
            while ( (unsigned int)v18 < 8 )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 344, &pguid);
              v19 = *((_DWORD *)this + 2 * v18 + 69);
              v20 = *((_DWORD *)this + 2 * v18 + 68);
              Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
              if ( v19 != v20 )
                (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v26 + 560LL))(
                  v26,
                  (&off_1802D4C40)[2 * (unsigned int)v18],
                  v20);
              Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
              v18 = (unsigned int)(v18 + 1);
            }
            v8 = v29;
            v7 = (RTL_SRWLOCK *)((char *)this + 344);
            v21 = v26;
            v26 = 0LL;
            *v30 = (struct ITheme *)v21;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  }
  CoTaskMemFree(v8);
  v22 = (_DWORD *)((char *)this + 272);
  v23 = 8LL;
  do
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v7, (RTL_SRWLOCK **)&pguid);
    *v22 = v22[1];
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    v22 += 2;
    --v23;
  }
  while ( v23 );
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v28);
  return (unsigned int)CustomThemePath;
}
