/*
 * XREFs of ?Next@CAppInfoEnumerator@@UEAAJPEAPEAUIAppInfo@@@Z @ 0x1800F2220
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppInfoEnumerator::Next(CAppInfoEnumerator *this, struct IAppInfo **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rbp
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  unsigned int v14; // esi
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx
  void (*v16)(void); // rax
  __int64 (__fastcall *v17)(); // rax
  volatile int *v18; // rdx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(LPVOID); // rax
  CAppInfo *(__fastcall *v21)(CAppInfo *, char); // rax
  HANDLE ProcessHeap; // rax
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = *((int *)this + 4);
  if ( (unsigned int)v4 < *((_DWORD *)this + 5) )
  {
    v5 = *((_QWORD *)this + 3);
    v6 = *(_QWORD *)(v5 + 16);
    v7 = *(unsigned int *)(*(_QWORD *)(v5 + 32) + 36LL);
    if ( (_DWORD)v7 == -1 )
      v8 = 0LL;
    else
      v8 = v6 + v7;
    v9 = *(unsigned int *)(v8 + 4 * v4);
    v10 = 0LL;
    if ( (_DWORD)v9 != -1 )
      v10 = v6 + v9;
    *a2 = 0LL;
    v24 = 0LL;
    v11 = v6;
    v12 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v15 = Microsoft::WRL::Details::ModuleBase::module_;
      v12[3] = 1;
      *(_QWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( v15 )
      {
        v16 = *(void (**)(void))(*(_QWORD *)v15 + 8LL);
        if ( (char *)v16 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        else
          v16();
      }
      *(_QWORD *)v13 = &CAppInfo::`vftable';
      *((_QWORD *)v13 + 2) = v11;
      *((_QWORD *)v13 + 3) = v10;
      v17 = **(__int64 (__fastcall ***)())v13;
      if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        *a2 = (struct IAppInfo *)v13;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v13 + 8LL))(v13);
        v14 = 0;
      }
      else
      {
        v14 = ((__int64 (__fastcall *)(_DWORD *, GUID *, struct IAppInfo **))v17)(
                v13,
                &GUID_334a4c9c_4b05_43ee_8b74_fbe0ab152ba9,
                a2);
      }
      v19 = *(_QWORD *)v13;
      v24 = 0LL;
      v20 = *(__int64 (__fastcall **)(LPVOID))(v19 + 16);
      if ( v20 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        goto LABEL_24;
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v13 + 3), v18) )
        goto LABEL_25;
      v21 = *(CAppInfo *(__fastcall **)(CAppInfo *, char))(*(_QWORD *)v13 + 40LL);
      if ( v21 == CAppInfo::`vector deleting destructor' )
      {
        v13[3] = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
      }
      else
      {
        v21((CAppInfo *)v13, 1);
      }
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_25;
      v20 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v20 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
LABEL_24:
        ((void (*)(void))v20)();
    }
    else
    {
      ATL::CComPtr<ITipAutoCompleteClient>::Release(&v24);
      v14 = -2147024882;
    }
LABEL_25:
    ++*((_DWORD *)this + 4);
    return v14;
  }
  return 2147943568LL;
}
