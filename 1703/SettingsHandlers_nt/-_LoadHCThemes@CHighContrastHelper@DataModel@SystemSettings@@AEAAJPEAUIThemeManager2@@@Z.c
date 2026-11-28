/*
 * XREFs of ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180077F88
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800764C0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180077924 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800783D8 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_LoadHCThemes(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v3; // rdi
  int Instance; // esi
  unsigned int i; // r15d
  PVOID v6; // rbx
  RTL_SRWLOCK *v8[3]; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+80h] [rbp+38h] BYREF
  RTL_SRWLOCK *Ptr; // [rsp+88h] [rbp+40h] BYREF
  int v11; // [rsp+90h] [rbp+48h] BYREF
  struct ITheme *v12; // [rsp+98h] [rbp+50h] BYREF

  Ptr = a2;
  v8[1] = (RTL_SRWLOCK *)-2LL;
  SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(
    (SystemSettings::DataModel::CHighContrastHelper *)this,
    0);
  v3 = this + 35;
  if ( this[35].Ptr )
  {
    Ptr = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&Ptr);
    Ptr = (RTL_SRWLOCK *)v3->Ptr;
    v3->Ptr = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
    if ( v3->Ptr )
      goto LABEL_18;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[35]);
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &this[35].Ptr);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(PVOID, __int64))(*(_QWORD *)v3->Ptr + 24LL))(v3->Ptr, 2LL);
    if ( Instance >= 0 )
    {
LABEL_18:
      LODWORD(Ptr) = -1;
      Instance = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **))(*(_QWORD *)v3->Ptr + 88LL))(v3->Ptr, &Ptr);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(PVOID, int *))(*(_QWORD *)v3->Ptr + 64LL))(v3->Ptr, &v11);
        for ( i = 0; Instance >= 0; ++i )
        {
          if ( (int)i >= v11 )
            break;
          v9 = -1;
          v12 = 0LL;
          v6 = v3->Ptr;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
          if ( (*(int (__fastcall **)(PVOID, _QWORD, struct ITheme **))(*(_QWORD *)v6 + 72LL))(v6, i, &v12) >= 0
            && (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v12 + 440LL))(v12, &v9) >= 0
            && v9 > 0 )
          {
            Instance = SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(this, v12, (_DWORD)Ptr == i);
            if ( Instance >= 0 && (_DWORD)Ptr == i )
            {
              Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 36, v8);
              this[26].Ptr = *(PVOID *)((char *)this[27].Ptr + 8 * (__int64)this[28].Ptr - 8);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 36, &Ptr);
  LODWORD(this[25].Ptr) = 2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&Ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&Ptr);
  return (unsigned int)Instance;
}
