/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@12@@Z @ 0x1801B7E58
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1801B7DA0 (--$CreateClassFactory@V-$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsof.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>,Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>>(
        Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0> **ppvObject)
{
  unsigned int v1; // edi
  Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0> *v3; // rax
  Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0> *v4; // rbx

  v1 = 0;
  *ppvObject = 0LL;
  v3 = (Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0> *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->refcount_ = 1;
    v3->flags_ = 4;
    v3->__vftable = (Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>_vtbl *)Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>::`vftable';
    ((void (__fastcall *)(Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0> *))Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>::`vftable'[1])(v3);
    *ppvObject = v4;
    v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
