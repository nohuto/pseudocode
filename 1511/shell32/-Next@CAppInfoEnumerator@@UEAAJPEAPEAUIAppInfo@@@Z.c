/*
 * XREFs of ?Next@CAppInfoEnumerator@@UEAAJPEAPEAUIAppInfo@@@Z @ 0x1800F82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppInfoEnumerator::Next(CAppInfoEnumerator *this, struct IAppInfo **a2)
{
  unsigned int v2; // ebp
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r13
  struct Microsoft::WRL::Details::ModuleBase *v13; // rax
  struct Microsoft::WRL::Details::ModuleBase *v14; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v15; // r15
  void (__fastcall *v16)(struct Microsoft::WRL::Details::ModuleBase *); // r12
  __int64 (__fastcall *v17)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, struct IAppInfo **); // rsi
  __int64 (__fastcall *v18)(LPVOID); // rsi
  void *(__fastcall *v19)(CAppInfo *__hidden, unsigned int); // rsi
  HANDLE ProcessHeap; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = *((int *)this + 4);
  if ( (unsigned int)v5 < *((_DWORD *)this + 5) )
  {
    v6 = *((_QWORD *)this + 3);
    v7 = *(_QWORD *)(v6 + 16);
    v8 = *(unsigned int *)(*(_QWORD *)(v6 + 32) + 36LL);
    if ( (_DWORD)v8 == -1 )
      v9 = 0LL;
    else
      v9 = v7 + v8;
    v10 = *(unsigned int *)(v9 + 4 * v5);
    if ( (_DWORD)v10 == -1 )
      v11 = 0LL;
    else
      v11 = v7 + v10;
    *a2 = 0LL;
    v12 = v7;
    v13 = (struct Microsoft::WRL::Details::ModuleBase *)operator new(
                                                          0x20uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      v15 = Microsoft::WRL::Details::ModuleBase::module_;
      *((_DWORD *)v13 + 3) = 1;
      *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( v15 )
      {
        v16 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL);
        if ( (char *)v16 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
          _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        else
          v16(v15);
      }
      *(_QWORD *)v14 = &CAppInfo::`vftable';
      *((_QWORD *)v14 + 3) = v11;
      *((_QWORD *)v14 + 2) = v12;
      v17 = **(__int64 (__fastcall ***)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, struct IAppInfo **))v14;
      if ( (char *)v17 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        *a2 = v14;
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      else
      {
        v2 = v17(v14, &GUID_334a4c9c_4b05_43ee_8b74_fbe0ab152ba9, a2);
      }
      v18 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL);
      if ( v18 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        goto LABEL_27;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_19;
      v19 = *(void *(__fastcall **)(CAppInfo *__hidden, unsigned int))(*(_QWORD *)v14 + 40LL);
      if ( v19 == CAppInfo::`vector deleting destructor' )
      {
        *((_DWORD *)v14 + 3) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v14);
      }
      else
      {
        v19(v14, 1u);
      }
      v14 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_19;
      v18 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v18 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
LABEL_27:
        v18(v14);
    }
    else
    {
      v2 = -2147024882;
    }
LABEL_19:
    ++*((_DWORD *)this + 4);
    return v2;
  }
  return 2147943568LL;
}
