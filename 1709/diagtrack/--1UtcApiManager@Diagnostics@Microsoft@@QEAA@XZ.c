/*
 * XREFs of ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800639EC
 * Callers:
 *     ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800643E0 (--_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@_N@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Tidy@-$vector@IV-$allocator@_N@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rcx
  void *v6; // rdx
  wil::details *v7; // rcx
  void *v8; // rcx

  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 648),
    a2,
    a3,
    a4);
  std::vector<unsigned int>::_Tidy((char *)this + 616);
  v5 = (char *)*((_QWORD *)this + 74);
  if ( v5 )
  {
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 76) - (_QWORD)v5) >> 3, 8uLL);
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
    *((_QWORD *)this + 76) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 496));
  v7 = (wil::details *)*((_QWORD *)this + 61);
  if ( v7 )
    wil::details::CloseHandle(v7, v6);
  v8 = (void *)*((_QWORD *)this + 60);
  if ( v8 )
    LocalFree(v8);
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 400));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 320));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 240));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 160));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
