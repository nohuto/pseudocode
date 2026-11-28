/*
 * XREFs of ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1801D8868
 * Callers:
 *     ?_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z @ 0x1804DE630 (-_InitPlayToThreadProc@CDevicesFlow@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIPlayToCharmSession@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Z @ 0x1804DB18C (--$Initialize@UIPlayToCharmSession@@@AgileGitPtr@@QEAAJAEBV-$ComPtr@UIPlayToCharmSession@@@WRL@M.c)
 *     ??$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToCharmSession@@$$QEAPEAUIDevicesCharmSqmWriter@@AEA_N@Z @ 0x1804DB864 (--$MakeAndInitialize@VCPlayToCharmSession@@UIPlayToCharmSession@@PEAUIDevicesCharmSqmWriter@@AEA.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1805791FC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 */

void __fastcall CDevicesFlow::_PlayToWorker(CDevicesFlow *this, HWND a2)
{
  void *v3; // rcx
  bool v4; // r14
  bool v5; // si
  bool v6; // di
  RTL_SRWLOCK *v7; // rax
  int v8; // edi
  __int64 v9; // rax
  HWND v10; // rcx
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+20h] BYREF
  RTL_SRWLOCK *v12; // [rsp+48h] [rbp+28h] BYREF

  v3 = (void *)*((_QWORD *)this + 31);
  if ( v3 )
    WaitForSingleObject(v3, 0x1388u);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !ImmersiveApplicationLayout::IsLegacySnappedApp(*((struct IUnknown **)this + 33), a2) )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 41);
    v11 = 0LL;
    v12 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CPlayToCharmSession,IPlayToCharmSession,IDevicesCharmSqmWriter *,bool &>(
           &v11,
           &v12,
           (char *)this + 312);
    if ( v8 >= 0 )
    {
      v8 = AgileGitPtr::Initialize<IPlayToCharmSession>(*((_QWORD *)this + 23) + 32LL, &v11);
      if ( v8 >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 304, (__int64)&v12);
        v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD))v11->Ptr + 3))(
               v11,
               *((_QWORD *)this + 32),
               *((_QWORD *)this + 35));
        v4 = v8 >= 0;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
        if ( v8 >= 0 )
        {
          v8 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 5))(v11);
          v5 = v8 >= 0;
        }
      }
    }
    v6 = v8 == -2147417835;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 304, (__int64)&v11);
  **((_BYTE **)this + 23) = v4;
  *(_BYTE *)(*((_QWORD *)this + 23) + 1LL) = v5;
  *(_BYTE *)(*((_QWORD *)this + 23) + 2LL) = v6;
  v9 = *((_QWORD *)this + 23);
  *((_BYTE *)this + 152) = 1;
  v10 = *(HWND *)(v9 + 24);
  if ( v10 )
    PostMessageW(v10, 0x428u, 0LL, 0LL);
  if ( **((_BYTE **)this + 23) )
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
}
