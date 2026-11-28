/*
 * XREFs of ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800A46F4
 * Callers:
 *     ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800F4A74 (-_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z.c)
 * Callees:
 *     ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1800A3028 (-_GetStartTime@@YAXPEAU_FILETIME@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F8480 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

CAppResolverCacheManager *__fastcall CAppResolverCacheManager::CAppResolverCacheManager(CAppResolverCacheManager *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  int v2; // edi
  void (__fastcall *v4)(struct Microsoft::WRL::Details::ModuleBase *); // rbp
  _DWORD *v5; // rcx
  struct _FILETIME v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  v2 = 0;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverDataLayerManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
  {
    v4 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount(v1);
    else
      v4(v1);
  }
  *(_QWORD *)this = &CAppResolverCacheManager::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_WORD *)this + 24) = 0;
  *((_BYTE *)this + 50) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_DWORD *)this + 175) = 0;
  memset_0((char *)this + 656, 0, 0x2CuLL);
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 88) = &CAppInstallRegistryPackageChangeListener::`vftable';
  *((_DWORD *)this + 180) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 728));
  *((_DWORD *)this + 192) = 0;
  *(_QWORD *)((char *)this + 772) = 31LL;
  *((_QWORD *)this + 98) = 0LL;
  *((_QWORD *)this + 99) = &CStateChangeRegistryPackageChangeListener::`vftable';
  *((_QWORD *)this + 100) = 0LL;
  *((_DWORD *)this + 202) = 0;
  *((_DWORD *)this + 204) = 0;
  *(_QWORD *)((char *)this + 820) = 31LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_DWORD *)this + 210) = 0;
  *(_QWORD *)((char *)this + 844) = 31LL;
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  memset_0((char *)this + 392, 0, 0xF0uLL);
  v5 = (_DWORD *)((char *)this + 336);
  do
  {
    *v5 = -1;
    ++v2;
    ++v5;
  }
  while ( (unsigned __int64)v2 < 0xA );
  _GetStartTime(&v7);
  return this;
}
