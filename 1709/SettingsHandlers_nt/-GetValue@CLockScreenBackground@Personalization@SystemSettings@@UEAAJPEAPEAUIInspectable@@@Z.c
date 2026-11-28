/*
 * XREFs of ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801597B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049F04 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x180049F0C (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180159CFC (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801AD1C4 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetValue(
        _RTL_CRITICAL_SECTION *this,
        struct IInspectable **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int ItemPath; // ebx
  __int64 *LockSemaphore; // rdi
  __int64 v7; // rbx
  __int64 *v8; // rax
  struct IShellItem *v9; // rcx
  unsigned __int16 *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  struct IShellItem *v14; // [rsp+80h] [rbp+30h] BYREF
  struct IShellItem **v15; // [rsp+88h] [rbp+38h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+90h] [rbp+40h]

  v4 = this + 8;
  EnterCriticalSection(this + 8);
  v16 = v4;
  *a2 = 0LL;
  if ( this[7].OwningThread )
    ItemPath = 0;
  else
    ItemPath = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces((SystemSettings::Personalization::CLockScreenBackground *)this);
  v14 = 0LL;
  if ( ItemPath >= 0 )
  {
    LockSemaphore = (__int64 *)this[7].LockSemaphore;
    v15 = &v14;
    v7 = *LockSemaphore;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *((__int64 **)&v15);
    ItemPath = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD, _QWORD))(v7 + 32))(
                 LockSemaphore,
                 0LL,
                 v8,
                 0LL,
                 0LL);
    if ( ItemPath >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      ItemPath = GetItemPath(v9, v14, &v11);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v11, a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v14);
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)ItemPath;
}
