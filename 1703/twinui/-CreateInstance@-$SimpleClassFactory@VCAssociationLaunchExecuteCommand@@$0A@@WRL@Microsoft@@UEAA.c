/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCAssociationLaunchExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B8650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801B7EEC (--$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0>::CreateInstance(
        Microsoft::WRL::SimpleClassFactory<CAssociationLaunchExecuteCommand,0> *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IUnknown> unk; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  if ( pUnkOuter )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    unk.ptr_ = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CAssociationLaunchExecuteCommand,IUnknown>(&unk.ptr_);
    if ( v6 >= 0 )
      v6 = unk.ptr_->QueryInterface(unk.ptr_, riid, ppvObject);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&unk);
  }
  return (unsigned int)v6;
}
