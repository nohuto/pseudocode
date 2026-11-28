/*
 * XREFs of ?WndProc@NotificationDispatcher@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180088070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180088260 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180350360 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

// Hidden C++ exception states: #wind=5
LRESULT __fastcall NotificationDispatcher::WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile int *v5; // rdx
  LONG_PTR v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // rsi
  _QWORD *v9; // rbp
  _QWORD *i; // rdi
  __int64 *v11; // rdi
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-58h] BYREF
  LONG_PTR v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  _QWORD *v16; // [rsp+38h] [rbp-40h]
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h]

  v15 = -2LL;
  if ( a2 != 1025 )
    return DefWindowProcW(a1, a2, a3, a4);
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v6 = WindowLongPtrW;
  v14 = WindowLongPtrW;
  if ( WindowLongPtrW )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(WindowLongPtrW);
  if ( v6 && !*(_BYTE *)(v6 + 80) )
  {
    *(_BYTE *)(v6 + 80) = 1;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v6 + 72, &SRWLock);
    v7 = *(_QWORD **)(v6 + 40);
    v16 = v7;
    v18 = *(_QWORD *)(v6 + 56);
    v8 = *(_QWORD *)(v6 + 48);
    v17 = v8;
    v19 = *(_QWORD *)(v6 + 64);
    *(_QWORD *)(v6 + 40) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 64) = 0LL;
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      SRWLock = 0LL;
    }
    v9 = &v7[v8];
    for ( i = v7; i != v9; ++i )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, 0LL);
    *(_BYTE *)(v6 + 80) = 0;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, v6 + 72);
    if ( *(_QWORD *)(v6 + 48) )
      PostMessageW(*(HWND *)(v6 + 32), 0x401u, 0LL, 0LL);
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
      SRWLock = 0LL;
    }
    if ( v7 )
    {
      if ( v8 )
      {
        v11 = v7;
        do
        {
          Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(v11++);
          --v8;
        }
        while ( v8 );
      }
      CoTaskMemFree(v7);
      v16 = 0LL;
    }
    v17 = 0LL;
    v19 = 0LL;
  }
  if ( v6 )
  {
    v14 = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 28), v5) )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v6 + 72LL))(v6, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return 0LL;
}
