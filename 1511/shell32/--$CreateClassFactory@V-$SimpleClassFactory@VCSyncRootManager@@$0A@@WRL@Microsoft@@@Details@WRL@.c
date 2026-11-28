/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800B2480
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800B2730 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        volatile signed __int32 **a4)
{
  char *v7; // rax
  volatile signed __int32 *v8; // rbx
  _BYTE *v9; // rbp
  void (__fastcall *v10)(char *); // rsi
  signed __int32 v11; // eax
  void (__fastcall *v12)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v13)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rsi
  int v14; // esi
  void (__fastcall *v15)(volatile signed __int32 *); // r14
  signed __int32 v16; // edi
  void (__fastcall *v17)(struct Microsoft::WRL::Details::ModuleBase *); // rdi
  void (__fastcall *v18)(volatile signed __int32 *); // rdi

  v7 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (volatile signed __int32 *)v7;
  if ( !v7 )
    return 2147942414LL;
  v9 = v7 + 20;
  *(_QWORD *)v7 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
  v10 = (void (__fastcall *)(char *))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
  *((_DWORD *)v7 + 3) = 1;
  *((_DWORD *)v7 + 5) = 4;
  if ( (char *)v10 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
  {
    v11 = _InterlockedIncrement((volatile signed __int32 *)v7 + 3);
    if ( (*v9 & 6) == 0 && v11 == 2 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  else
  {
    v10(v7);
  }
  v12 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
  if ( (char *)v12 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
  else
    v12(v8);
  *(_DWORD *)v9 = *a1;
  v13 = **(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))v8;
  if ( (char *)v13 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
  {
    *a4 = 0LL;
    if ( !*a3
      && a3[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && a3[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && a3[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v8;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      v14 = 0;
    }
    else if ( *a3 == 1
           && a3[1] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data2
           && a3[2] == *(_DWORD *)GUID_00000001_0000_0000_c000_000000000046.Data4
           && a3[3] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v8;
      v14 = 0;
      v15 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL);
      if ( (char *)v15 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      {
        v16 = _InterlockedIncrement(v8 + 3);
        if ( (*v9 & 6) == 0 && v16 == 2 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v15(v8);
      }
    }
    else
    {
      v14 = -2147467262;
    }
  }
  else
  {
    v14 = v13(v8, a3, a4);
  }
  if ( (*a1 & 1) != 0 )
  {
    if ( v14 < 0 )
    {
      *(_DWORD *)v9 &= 0xFFFFFFFA;
    }
    else if ( (*a1 & 4) != 0 )
    {
      v17 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                + 8LL);
      if ( (char *)v17 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v17(Microsoft::WRL::Details::ModuleBase::module_);
    }
    else
    {
      v8 = 0LL;
    }
  }
  if ( v8 )
  {
    v18 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v18 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
    else
      v18(v8);
  }
  return (unsigned int)v14;
}
