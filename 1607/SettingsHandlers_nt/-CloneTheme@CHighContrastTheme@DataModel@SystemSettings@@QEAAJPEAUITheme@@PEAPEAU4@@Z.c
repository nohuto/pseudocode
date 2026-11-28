/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x18005F2C8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180061170 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010150 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180063A3C (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180063F5C (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180064388 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        SystemSettings::DataModel::CHighContrastTheme *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  RTL_SRWLOCK *Value; // rsi
  int CustomThemePath; // edi
  OLECHAR *v8; // r12
  SystemSettings::DataModel::CHighContrastHelper *v9; // rcx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ebx
  BSTR v14; // rax
  OLECHAR *v15; // r14
  BSTR v16; // rax
  OLECHAR *v17; // rbx
  __int64 v18; // r14
  int v19; // ebx
  unsigned int v20; // r12d
  __int64 v21; // rax
  _DWORD *v22; // rbx
  __int64 v23; // r14
  unsigned int v24; // edx
  __int64 v25; // r15
  __int64 v27; // [rsp+28h] [rbp-D8h]
  int v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v30; // [rsp+40h] [rbp-C0h] BYREF
  RTL_SRWLOCK *p_TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  int TlsValue; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK *v34; // [rsp+60h] [rbp-A0h] BYREF
  OLECHAR *v35; // [rsp+68h] [rbp-98h]
  struct ITheme **v36; // [rsp+70h] [rbp-90h]
  GUID pguid; // [rsp+78h] [rbp-88h] BYREF
  WCHAR NewFileName[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR pszPath[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v36 = a3;
  v30 = -1;
  Value = (RTL_SRWLOCK *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  if ( !Value )
  {
    Value = (RTL_SRWLOCK *)&TlsValue;
    TlsValue = 0;
    p_TlsValue = (RTL_SRWLOCK *)&TlsValue;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++LODWORD(Value->Ptr);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqS(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, *((_QWORD *)this + 31));
  CustomThemePath = -2147467259;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 344, &v34);
  v8 = (OLECHAR *)*((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  v35 = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v34);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified(this)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v9,
                        (const unsigned __int16 *)v8) )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 552LL))(a2, &v29);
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
                LODWORD(v27) = v13++;
                CustomThemePath = StringCchPrintfW(
                                    (wchar_t *)NewFileName,
                                    260LL,
                                    L"%s\\%s (%d).theme",
                                    pszPath,
                                    v8,
                                    v27);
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
            v28 = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v29 + 272LL))(v29, v14);
            CustomThemePath = v28;
            if ( v28 >= 0 )
            {
              if ( CoCreateGuid(&pguid) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v29 + 144LL))(v29, &pguid);
              v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 384LL))(v29);
              CustomThemePath = v28;
              if ( v28 >= 0 )
              {
                v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 528LL))(v29);
                CustomThemePath = v28;
                if ( v28 >= 0 )
                {
                  v16 = SysAllocString(v8);
                  v17 = v16;
                  if ( v16 )
                  {
                    v28 = (*(__int64 (__fastcall **)(__int64, BSTR))(*(_QWORD *)v29 + 32LL))(v29, v16);
                    CustomThemePath = v28;
                    SysFreeString(v17);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                    v28 = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v15);
          }
          else
          {
            CustomThemePath = -2147024882;
            v28 = -2147024882;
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
                (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v29 + 560LL))(
                  v29,
                  (&off_18044A270)[2 * (unsigned int)v18],
                  v20);
              Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
              v18 = (unsigned int)(v18 + 1);
            }
            CustomThemePath = v28;
            Value = p_TlsValue;
            v8 = v35;
            if ( v28 >= 0 )
            {
              v21 = v29;
              v29 = 0LL;
              *v36 = (struct ITheme *)v21;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
  CoTaskMemFree(v8);
  v22 = (_DWORD *)((char *)this + 272);
  v23 = 8LL;
  do
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 43, &p_TlsValue);
    *v22 = v22[1];
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&p_TlsValue);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&p_TlsValue);
    v22 += 2;
    --v23;
  }
  while ( v23 );
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * LODWORD(Value->Ptr);
    if ( v24 > 0x1E1 )
      v25 = 0LL;
    else
      v25 = 479LL - v24;
    LODWORD(v27) = CustomThemePath;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
      &asc_180387E10[v25],
      this,
      v27);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v34);
  --LODWORD(Value->Ptr);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)CustomThemePath;
}
