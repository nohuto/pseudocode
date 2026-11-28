/*
 * XREFs of ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800F89D0
 * Callers:
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800EEFE0 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 * Callees:
 *     _RealGetStartTime @ 0x180043704 (_RealGetStartTime.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2440 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CAppResolverCacheManager *__fastcall CAppResolverCacheManager::CAppResolverCacheManager(CAppResolverCacheManager *this)
{
  void (*v2)(void); // rax
  int v3; // ecx
  _DWORD *v4; // rdx

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v2 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v2 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v2();
  }
  *(_QWORD *)this = &CAppResolverCacheManager::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_DWORD *)this + 155) = 0;
  memset_0((char *)this + 576, 0, 0x2CuLL);
  *((_DWORD *)this + 156) = 0;
  *(_QWORD *)((char *)this + 628) = 31LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_DWORD *)this + 162) = 0;
  *(_QWORD *)((char *)this + 652) = 31LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  memset_0((char *)this + 336, 0, 0xD8uLL);
  v3 = 0;
  v4 = (_DWORD *)((char *)this + 284);
  do
  {
    *v4 = -1;
    ++v3;
    ++v4;
  }
  while ( (unsigned __int64)v3 < 9 );
  if ( SHRegGetBoolValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_NotifyNewApps",
         1)
    && !CompareFileTime(&FileTime1, &FileTime2) )
  {
    RealGetStartTime();
  }
  return this;
}
