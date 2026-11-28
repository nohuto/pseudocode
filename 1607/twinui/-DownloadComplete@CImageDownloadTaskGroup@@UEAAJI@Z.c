/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x18031E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  char v4; // si
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 56, (__int64)&v10);
  v5 = (unsigned int)v2;
  if ( v2 >= *((_QWORD *)this + 10) )
  {
    v7 = -2147024809;
  }
  else
  {
    v6 = *((_QWORD *)this + 9);
    v7 = 0;
    if ( !*(_BYTE *)(v6 + v5) )
    {
      v4 = 1;
      *(_BYTE *)(v6 + v5) = 1;
      ++*((_DWORD *)this + 26);
      v8 = *((_QWORD *)this + 18);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *(_QWORD *)(*((_QWORD *)this + 14) + 8 * v5));
      if ( *((_DWORD *)this + 26) == *((_QWORD *)this + 10) )
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      else
        v4 = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v4 )
  {
    if ( SetEvent(*((HANDLE *)this + 6)) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
