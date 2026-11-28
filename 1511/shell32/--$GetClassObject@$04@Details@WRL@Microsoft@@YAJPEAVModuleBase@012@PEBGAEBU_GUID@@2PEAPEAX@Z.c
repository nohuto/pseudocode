/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800B1EB0
 * Callers:
 *     DllGetClassObject @ 0x1800F3E00 (DllGetClassObject.c)
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180004ED0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800B2730 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800B6D40 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        Microsoft::WRL::Details::ModuleBase *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  int v5; // r15d
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v9)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  char *v10; // rax
  char *v11; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *__hidden); // rsi
  const DWORD *v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 (__fastcall **v17)(); // rdi
  __int64 (__fastcall *v18)(); // rbx
  void *v19; // rax
  _BYTE *v20; // rbx
  void (__fastcall *v21)(void *); // rdi
  signed __int32 v22; // eax
  void (__fastcall *v23)(_BYTE *); // rdi
  __int64 (__fastcall *v24)(_BYTE *, __int64, _QWORD *); // rdi
  void (__fastcall *v25)(_BYTE *); // rdi
  signed __int32 v26; // ebp
  void (__fastcall *v27)(struct Microsoft::WRL::Details::ModuleBase *); // rdi
  void (__fastcall *v28)(_BYTE *); // rdi
  int v30; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  *a5 = 0LL;
  v9 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)a1 + 32LL);
  if ( v9 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    v10 = (char *)&_pobjectentryfirst;
  else
    v10 = (char *)v9(a1);
  v11 = v10 + 8;
  v12 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)a1 + 40LL);
  if ( v12 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    v13 = &_pobjectentrymid;
  else
    v13 = (const DWORD *)v12(a1);
  if ( v11 >= (char *)v13 )
    return 2147746065LL;
  while ( 1 )
  {
    if ( *(_QWORD *)v11 )
    {
      v14 = *(_QWORD **)(*(_QWORD *)v11 + 8LL);
      v15 = *v14 - *a3;
      if ( *v14 == *a3 )
        v15 = v14[1] - a3[1];
      if ( !v15 )
        break;
    }
    v11 += 8;
    if ( v11 >= (char *)v13 )
      return 2147746065LL;
  }
  v17 = *(__int64 (__fastcall ***)())v11;
  v30 = 5;
  v18 = *v17;
  if ( *v17 != Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>> )
  {
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>> )
    {
      return (unsigned int)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
                             &v30,
                             v17,
                             a4,
                             a5);
    }
    else
    {
      if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>> )
        return (unsigned int)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>>(
                               &v30,
                               (__int64)v17,
                               a4,
                               (__int64)a5);
      return ((unsigned int (__fastcall *)(int *, __int64 (__fastcall **)(), __int64, _QWORD *))v18)(&v30, v17, a4, a5);
    }
  }
  v19 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v19;
  if ( !v19 )
    return (unsigned int)-2147024882;
  *(_QWORD *)v19 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
  v21 = (void (__fastcall *)(void *))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
  *((_DWORD *)v19 + 3) = 1;
  *((_DWORD *)v19 + 5) = 4;
  if ( (char *)v21 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
  {
    v22 = _InterlockedIncrement((volatile signed __int32 *)v19 + 3);
    if ( (v20[20] & 6) == 0 && v22 == 2 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  else
  {
    v21(v19);
  }
  v23 = *(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 16LL);
  if ( (char *)v23 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v20);
  else
    v23(v20);
  *((_DWORD *)v20 + 5) = v30;
  v24 = **(__int64 (__fastcall ***)(_BYTE *, __int64, _QWORD *))v20;
  if ( (char *)v24 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
  {
    *a5 = 0LL;
    if ( *(_QWORD *)a4 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
      && *(_DWORD *)(a4 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a4 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a5 = v20;
      v25 = *(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 8LL);
      goto LABEL_49;
    }
    if ( *(_DWORD *)a4 == 1
      && *(_DWORD *)(a4 + 4) == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a4 + 8) == *(_DWORD *)GUID_00000001_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a4 + 12) == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
    {
      *a5 = v20;
      v25 = *(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 8LL);
      if ( (char *)v25 != (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      {
LABEL_49:
        v25(v20);
        goto LABEL_26;
      }
      v26 = _InterlockedIncrement((volatile signed __int32 *)v20 + 3);
      if ( (v20[20] & 6) == 0 && v26 == 2 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    else
    {
      v5 = -2147467262;
    }
  }
  else
  {
    v5 = v24(v20, a4, a5);
  }
LABEL_26:
  if ( (v30 & 1) == 0 )
    goto LABEL_31;
  if ( v5 < 0 )
  {
    *((_DWORD *)v20 + 5) &= 0xFFFFFFFA;
LABEL_31:
    v28 = *(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 16LL);
    if ( (char *)v28 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v20);
    else
      v28(v20);
    return (unsigned int)v5;
  }
  if ( (v30 & 4) != 0 )
  {
    v27 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                              + 8LL);
    if ( (char *)v27 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
      v27(Microsoft::WRL::Details::ModuleBase::module_);
    goto LABEL_31;
  }
  return (unsigned int)v5;
}
