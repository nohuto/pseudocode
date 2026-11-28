/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1804E7B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800F30C8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804E928C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x1804E92B8 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(CPlayToCharmSession *this, HWND a2, struct IDeviceElementSource *a3)
{
  _QWORD *v6; // r15
  int v7; // r8d
  char *v8; // rbx
  int v9; // r9d
  int v10; // eax
  const WCHAR **v11; // rcx
  bool v12; // zf
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  int v16; // r14d
  CPlayToCharmSession *v17; // rdi
  char *v18; // rdx
  int v19; // eax
  _DWORD v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v24[282]; // [rsp+4Ch] [rbp-B4h] BYREF
  struct INowPlayingSessionManager *v25; // [rsp+290h] [rbp+190h] BYREF
  RTL_SRWLOCK *v26; // [rsp+298h] [rbp+198h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v26);
  *((_QWORD *)this + 12) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
  v6 = (_QWORD *)((char *)this + 288);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 36, (__int64)a3);
  v7 = *((_DWORD *)this + 26);
  v8 = 0LL;
  if ( (*((_BYTE *)this + 104) & 0xA) != 0xA || (v9 = 1, (v7 & 5) != 0) )
    v9 = 0;
  if ( *((_BYTE *)this + 300)
    || (v7 & 8) != 0
    && !v9
    && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 20) )
  {
    v17 = (CPlayToCharmSession *)((char *)this - 24);
    v19 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 24));
LABEL_37:
    v16 = v19;
    if ( v19 >= 0 )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      if ( CPlayToCharmSession::_GetSessionManager(v17, &v25) >= 0 )
      {
        if ( v17 )
          v8 = (char *)this + 8;
        (*(void (__fastcall **)(struct INowPlayingSessionManager *, char *, char *))(*(_QWORD *)v25 + 104LL))(
          v25,
          v8,
          (char *)this + 192);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    goto LABEL_43;
  }
  v10 = 0x20000000;
  v22[0] = 1;
  v22[1] = 3;
  if ( (v7 & 2) != 0 )
    v10 = 536870913;
  v23 = v10;
  if ( (v7 & 4) != 0 )
  {
    v10 |= 2u;
    v23 = v10;
  }
  if ( (v7 & 1) != 0 )
  {
    v10 |= 4u;
    v23 = v10;
  }
  if ( v9 )
    v23 = v10 | 0x10;
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 20) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v11,
           L"http",
           4) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)this + 20,
           L"https",
           5) == 2
      || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (const WCHAR **)this + 20,
                  (const WCHAR *)L"rtsp",
                  4) == 2,
          v13 = 0,
          v12) )
    {
      v13 = 1;
    }
    if ( (*((_BYTE *)this + 104) & 8) != 0 )
    {
      if ( v13 )
      {
        v14 = v23 | 0x10000008;
LABEL_27:
        v23 = v14;
        goto LABEL_28;
      }
      v14 = v23 & 0xFFFFFFF8;
    }
    else
    {
      v12 = v13 == 0;
      v14 = v23;
      if ( !v12 )
      {
LABEL_28:
        if ( (v14 & 8) != 0 && (int)StringCchCopyW((char *)v24, 260LL, *((char **)this + 20)) < 0 )
          v23 &= ~8u;
        goto LABEL_31;
      }
    }
    v14 |= 8u;
    goto LABEL_27;
  }
LABEL_31:
  v15 = *v6;
  v21[0] = 1;
  v21[4] = 1000;
  v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v22, v21);
  if ( v16 >= 0 )
  {
    v17 = (CPlayToCharmSession *)((char *)this - 24);
    v18 = (char *)this + 24;
    if ( this == (CPlayToCharmSession *)24 )
      v18 = 0LL;
    v16 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v6 + 40LL))(*v6, v18, (char *)this + 296);
    if ( v16 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 56LL))(*v6);
      goto LABEL_37;
    }
  }
LABEL_43:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
  return (unsigned int)v16;
}
