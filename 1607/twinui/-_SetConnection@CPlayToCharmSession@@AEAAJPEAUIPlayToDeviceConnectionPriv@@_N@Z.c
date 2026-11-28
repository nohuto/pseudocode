/*
 * XREFs of ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x1804E94F4
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1804E5400 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1804E5570 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1804E6680 (-OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?OnError@CPlayToCharmSession@@UEAAJXZ @ 0x1804E69D0 (-OnError@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1804E6FF0 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?Stop@CPlayToCharmSession@@UEAAJXZ @ 0x1804E7E40 (-Stop@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1804E8564 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetMutexName@@YAJPEAG_KPEBG2@Z @ 0x1804E906C (-_GetMutexName@@YAJPEAG_KPEBG2@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_SetConnection(CPlayToCharmSession *this, IUnknown *a2, char a3)
{
  signed int MutexName; // ebx
  IAgileReference **v7; // r14
  void *v8; // rcx
  __int64 v9; // rdx
  HANDLE Mutex; // rsi
  IAgileReference *v11; // rcx
  IAgileReference *v12; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v15; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK *v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 224, (__int64)v18);
  MutexName = 0;
  v7 = (IAgileReference **)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v8 = (void *)*((_QWORD *)this + 29);
    if ( v8 )
    {
      ReleaseMutex(v8);
      CloseHandle(*((HANDLE *)this + 29));
      *((_QWORD *)this + 29) = 0LL;
    }
    *((_QWORD *)this + 26) = 0LL;
    *((_BYTE *)this + 107) = 0;
  }
  if ( a2 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    MutexName = ((__int64 (__fastcall *)(IUnknown *, unsigned __int16 **))a2->__vftable[1].QueryInterface)(a2, &v15);
    if ( MutexName < 0 )
      goto LABEL_27;
    MutexName = _GetMutexName((STRSAFE_LPWSTR)Name, v9, v15, *((const unsigned __int16 **)this + 17));
    if ( MutexName < 0 )
      goto LABEL_27;
    Mutex = CreateMutexExW(0LL, Name, 1u, 0x110001u);
    MutexName = Mutex ? 0 : ResultFromKnownLastError();
    if ( MutexName < 0 )
      goto LABEL_27;
    if ( GetLastError() == 183 )
    {
      a3 = 1;
      if ( !WaitForSingleObject(Mutex, 0xFFFFFFFF) )
        goto LABEL_16;
      MutexName = -2147467259;
    }
    if ( MutexName < 0 )
    {
LABEL_25:
      if ( Mutex )
      {
        ReleaseMutex(Mutex);
        CloseHandle(Mutex);
      }
LABEL_27:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      goto LABEL_28;
    }
LABEL_16:
    v11 = *v7;
    if ( *v7 )
    {
      *v7 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
    }
    ppAgileReference = 0LL;
    MutexName = RoGetAgileReference(
                  AGILEREFERENCE_DEFAULT,
                  &GUID_55446690_c275_46dc_94ae_6b783c04c425,
                  a2,
                  &ppAgileReference);
    if ( MutexName < 0 )
    {
      v12 = ppAgileReference;
    }
    else
    {
      v12 = *v7;
      *v7 = ppAgileReference;
    }
    if ( v12 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v12->Release)(v12);
    }
    if ( MutexName >= 0 )
    {
      *((_QWORD *)this + 29) = Mutex;
      Mutex = 0LL;
      *((_BYTE *)this + 107) = a3;
    }
    goto LABEL_25;
  }
LABEL_28:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v18);
  return (unsigned int)MutexName;
}
