/*
 * XREFs of ?OnSingletonDeinit@CLanguageLogicSingleton@@MEAAXXZ @ 0x1801241C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006281C (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800BA114 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ??_GCLanguageDescriptionLogic@@QEAAPEAXI@Z @ 0x18012250C (--_GCLanguageDescriptionLogic@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageLogicSingleton::OnSingletonDeinit(CLanguageLogicSingleton *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  CLanguageDescriptionLogic *v3; // rcx
  CAddALanguageData *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rbx
  void (__fastcall ***v7)(_QWORD, __int64); // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v2 )
    (**v2)(v2, 1LL);
  v3 = (CLanguageDescriptionLogic *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v3 )
    CLanguageDescriptionLogic::`scalar deleting destructor'(v3);
  v4 = (CAddALanguageData *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v4 )
    CAddALanguageData::`scalar deleting destructor'(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  v5 = *((_QWORD *)this + 30);
  if ( v5 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5) )
    {
      v8 = 0LL;
      v6 = *((_QWORD *)this + 30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                  v6,
                  (__int64)&GUID_952262d9_db18_4fbc_b4d1_0802c76ab2ea,
                  &v8) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, *((unsigned int *)this + 72));
        *((_DWORD *)this + 72) = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 30);
    *((_QWORD *)this + 30) = 0LL;
    if ( v7 )
      (**v7)(v7, 1LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
