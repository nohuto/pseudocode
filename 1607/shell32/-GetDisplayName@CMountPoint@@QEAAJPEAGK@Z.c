/*
 * XREFs of ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1802E2B80
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1803038C0 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1803042F8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x180307228 (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180312DE0 (-GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1803795A0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180157F14 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x1802E3620 (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 */

__int64 __fastcall CMountPoint::GetDisplayName(CMountPoint *this, char *a2, unsigned int a3)
{
  __int64 v3; // r12
  int v6; // edi
  int v7; // edi
  int v8; // r14d
  __int64 v9; // r8
  unsigned __int16 **v10; // rcx
  __int64 v11; // r8
  unsigned __int16 v12; // ax
  __int64 v13; // r8
  unsigned __int16 *v14; // rsi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  unsigned __int16 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  _DWORD v28[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String2[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String1[264]; // [rsp+290h] [rbp+190h] BYREF

  v3 = a3;
  *(_WORD *)a2 = 0;
  v6 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)this + 112LL))(
         this,
         String2,
         260LL,
         v28);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = 1;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
    || (v8 = 1, !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 4u)) )
  {
    v8 = 0;
  }
  if ( !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 3u) )
  {
    if ( !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 2u)
      && (!(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 360LL))(this)
       || !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 1u)) )
    {
      v7 = 0;
    }
    v25 = 0LL;
    v14 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( v8
      && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
      && lstrcmpW(String1, String2) )
    {
      v15 = 9230;
      if ( !v7 )
        v15 = 9229;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v15, v13, (const unsigned __int16 **)&v21, &v20)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)&v22,
                  (__int64)v21,
                  v20) < 0 )
      {
        goto LABEL_42;
      }
      v16 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        (__int64)&v25,
        v22,
        String1,
        v16,
        String2);
    }
    else
    {
      v17 = 9228;
      if ( !v7 )
        v17 = 9224;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v17, v13, (const unsigned __int16 **)&v21, &v20)
        || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)&v22,
                  (__int64)v21,
                  v20) < 0 )
      {
        goto LABEL_42;
      }
      v18 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        (__int64)&v25,
        v22,
        String2,
        v18);
    }
    v14 = v25;
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v6 = -2147024882;
    if ( v14 )
      v6 = StringCchCopyW(a2, v3, (char *)v14);
    goto LABEL_44;
  }
  if ( v8
    && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 616LL))(this, String1, 260LL) >= 0
    && lstrcmpW(String1, String2) )
  {
    v22 = 0LL;
    v6 = -2147024882;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x240Fu, v9, (const unsigned __int16 **)&v21, &v20)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)&v22,
                (__int64)v21,
                v20) >= 0
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                (__int64)&v25,
                v22,
                String1,
                String2) >= 0 )
    {
      v6 = StringCchCopyW(a2, v3, (char *)v25);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v10 = &v22;
    goto LABEL_45;
  }
  if ( !v28[0]
    && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
    && (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 5u)
    && (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) != 67 )
  {
    v25 = 0LL;
    v6 = -2147024882;
    v26 = 0LL;
    v27 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0x2405u, v11, (const unsigned __int16 **)&v21, &v20) )
    {
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)&v25,
                  (__int64)v21,
                  v20) >= 0 )
      {
        v12 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                    (__int64)&v22,
                    v25,
                    String2,
                    (unsigned int)v12 - 67) >= 0 )
          v6 = StringCchCopyW(a2, v3, (char *)v22);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
LABEL_44:
    v10 = &v25;
LABEL_45:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    return (unsigned int)v6;
  }
  return (unsigned int)StringCchCopyW(a2, v3, (char *)String2);
}
