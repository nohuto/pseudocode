/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180028530
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@12@@Z @ 0x180028604 (--$MakeAndInitialize@V-$SimpleClassFactory@VCExecuteAppIDAndActivationContext@@$0A@@WRL@Microsof.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800B2730 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // eax
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  void (__fastcall *v11)(_DWORD *); // rdi
  _DWORD *v13; // [rsp+20h] [rbp-28h] BYREF

  v13 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>,Microsoft::WRL::SimpleClassFactory<CExecuteAppIDAndActivationContext,0>>(&v13);
  v8 = v13;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v13[5] = *a1;
    v10 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v8)(v8, a3, a4);
    v9 = v10;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        v8[5] &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  if ( v8 )
  {
    v11 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v8);
    else
      v11(v8);
  }
  return v9;
}
