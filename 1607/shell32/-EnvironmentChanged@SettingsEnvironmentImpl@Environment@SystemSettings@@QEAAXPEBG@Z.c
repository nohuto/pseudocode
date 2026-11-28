/*
 * XREFs of ?EnvironmentChanged@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAXPEBG@Z @ 0x18003308C
 * Callers:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180032CA4 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800907E4 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803F304C (--_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$AsWeak@UIEnvironmentChangedEventHandler@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@PEAVWeakRef@01@@Z @ 0x18053294C (--$AsWeak@UIEnvironmentChangedEventHandler@Environment@SystemSettings@@@WRL@Microsoft@@YAJPEAUIE.c)
 *     ??$_Add@AEBVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJAEBVWeakRef@WRL@Microsoft@@PEA_K@Z @ 0x180532B58 (--$_Add@AEBVWeakRef@WRL@Microsoft@@@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPoli.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::EnvironmentChanged(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        const unsigned __int16 *a2)
{
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // rsi
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rbx
  Microsoft::WRL::Details::WeakReferenceImpl **v10; // rdi
  char *v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  struct IInspectable *v16; // rcx
  void (*Release)(void); // rax
  unsigned __int64 i; // rbx
  struct IInspectable *v19; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  unsigned __int64 v23; // [rsp+50h] [rbp-20h]
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v25[2]; // [rsp+60h] [rbp-10h] BYREF

  v25[1] = -2LL;
  pv = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  wil::srwlock::lock_shared((char *)this + 3944, &SRWLock);
  v5 = *((_QWORD *)this + 490);
  v6 = 4294967294LL;
  if ( v5 <= 0xFFFFFFFE )
  {
    if ( v5 <= v23 )
    {
LABEL_3:
      v7 = (__int64 *)*((_QWORD *)this + 489);
      v8 = &v7[*((_QWORD *)this + 490)];
      if ( v7 != v8 )
      {
        v25[0] = &v19;
        do
        {
          v14 = *v7;
          v19 = 0LL;
          v15 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v25);
          if ( (int)Microsoft::WRL::AsWeak<SystemSettings::Environment::IEnvironmentChangedEventHandler>(v14, v15) >= 0 )
            CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_Add<Microsoft::WRL::WeakRef const &>(
              &pv,
              &v19);
          v16 = v19;
          if ( v19 )
          {
            v19 = 0LL;
            Release = (void (*)(void))v16->lpVtbl->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                (__int64)v16,
                (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
            else
              Release();
          }
          ++v7;
        }
        while ( v7 != v8 );
      }
      if ( SRWLock )
        ReleaseSRWLockShared(SRWLock);
      v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)pv;
      v10 = (Microsoft::WRL::Details::WeakReferenceImpl **)((char *)pv + 8 * v21);
      while ( v9 != v10 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        if ( (int)Microsoft::WRL::WeakRef::InternalResolve(v9, &GUID_549206ba_2faf_4ccc_89d3_c50f828cd31d, &v19) >= 0
          && v19 )
        {
          ((void (__fastcall *)(struct IInspectable *, const unsigned __int16 *))v19->lpVtbl[1].QueryInterface)(v19, a2);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
        ++v9;
      }
      goto LABEL_8;
    }
    v4 = v23 * (unsigned __int128)2uLL;
    v12 = 2 * v23;
    if ( is_mul_ok(v23, 2uLL) )
    {
      v13 = 2 * v23;
      if ( v5 > v12 )
        v13 = *((_QWORD *)this + 490);
      if ( v13 <= 0xFFFFFFFE )
      {
        v6 = 2 * v23;
        if ( v5 > v12 )
          v6 = *((_QWORD *)this + 490);
      }
      v19 = 0LL;
      v4 = v6 * (unsigned __int128)8uLL;
      if ( is_mul_ok(v6, 8uLL) && CTCoAllocPolicy::Realloc(&v19, DWORD2(v4), pv, 8 * v6, (void **)&v19) >= 0 )
      {
        v23 = v6;
        pv = v19;
        goto LABEL_3;
      }
    }
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_8:
  v11 = (char *)pv;
  if ( pv )
  {
    for ( i = 0LL; i < v21; v11 = (char *)pv )
      Microsoft::WRL::WeakRef::`scalar deleting destructor'((Microsoft::WRL::WeakRef *)&v11[8 * i++], DWORD2(v4));
    CoTaskMemFree(v11);
    pv = 0LL;
  }
  v21 = 0LL;
  v23 = 0LL;
}
