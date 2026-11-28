/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18006BF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800E99BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101E8 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v7; // rax
  _BYTE *v8; // rbx
  Microsoft::WRL::Details *v10; // rcx
  __int64 (__fastcall *v11)(_QWORD); // rax
  unsigned int v12; // eax
  __int64 v13; // rdx
  _BYTE *v14; // rdi
  int v15; // esi
  void (*v16)(void); // rax
  __int64 v17; // [rsp+28h] [rbp-10h] BYREF

  v17 = 0LL;
  v7 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v10 = (Microsoft::WRL::Details *)(v7 + 12);
    *((_DWORD *)v7 + 5) = 4;
    *(_QWORD *)v7 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
    v11 = (__int64 (__fastcall *)(_QWORD))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
    *(_DWORD *)v10 = 1;
    if ( v11 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
    {
      v12 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
              v10,
              (volatile int *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef);
      if ( (v8[20] & 6) == 0 && v12 == 2 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                      + 8LL))(
          Microsoft::WRL::Details::ModuleBase::module_,
          v13);
    }
    else
    {
      ((void (__fastcall *)(_BYTE *, __int64 (__fastcall *)(_QWORD)))v11)(
        v8,
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef);
    }
    v14 = v8;
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v8 + 16LL))(v8);
    *((_DWORD *)v8 + 5) = *a1;
    v15 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64))v8)(v8, a3, a4);
    if ( (*a1 & 1) != 0 )
    {
      if ( v15 < 0 )
      {
        *((_DWORD *)v8 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*a1 & 4) != 0 )
      {
        v16 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
        if ( (char *)v16 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        {
          _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
          v14 = v8;
        }
        else
        {
          v16();
        }
      }
      else
      {
        v14 = 0LL;
      }
    }
    if ( v14 )
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 16LL))(v14);
    return (unsigned int)v15;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v17);
    return 2147942414LL;
  }
}
