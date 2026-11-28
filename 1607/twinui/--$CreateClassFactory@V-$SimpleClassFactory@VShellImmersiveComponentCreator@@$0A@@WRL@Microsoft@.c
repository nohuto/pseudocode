/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18015EED0
 * Callers:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x18015DD70 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18015E060 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E100 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@12@@Z @ 0x18015EFA0 (--$MakeAndInitialize@V-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(__int64, _DWORD *, __int64 *); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(__int64, volatile int *); // rax
  __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v15[0] = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>,Microsoft::WRL::SimpleClassFactory<ShellImmersiveComponentCreator,0>>(v15);
  v9 = v15[0];
  v10 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v15[0] + 20) = *a1;
    v11 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v9;
    v12 = v11 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface
        ? Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
            v9,
            a3,
            a4)
        : v11(v9, a3, a4);
    v10 = v12;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v12 < 0 )
      {
        *(_DWORD *)(v9 + 20) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
    if ( v13 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v9,
        v8);
    else
      ((void (__fastcall *)(__int64))v13)(v9);
  }
  return v10;
}
