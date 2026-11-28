/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18027C430
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18026D5A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18026D5A8.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x18027B890 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecut.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x18027C750 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int AgileReference; // ebx
  IAgileReference **v7; // rdi
  IUnknown *v8; // rbp
  IAgileReference *v9; // rcx
  IAgileReference *v10; // rcx
  const GUID *v11; // rcx
  void *v12; // r8
  const GUID *v13; // rcx
  void *v14; // r8
  CActionExecutionBroker *v16; // [rsp+48h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( !a2 )
  {
    v7 = (IAgileReference **)((char *)this + 24);
    if ( *((_QWORD *)this + 3) )
      return (unsigned int)AgileGitPtr::CopyLocal((CActionExecutionBrokerCF *)((char *)this + 24), a3, a4);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v16);
    AgileReference = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker>(&v16);
    if ( AgileReference >= 0 )
    {
      if ( v16 )
        v8 = (IUnknown *)((char *)v16 + 16);
      else
        v8 = 0LL;
      v9 = *v7;
      if ( *v7 )
      {
        *v7 = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
      AgileReference = 0;
      if ( v8 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                           v8,
                           &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v10 = ppAgileReference;
        }
        else
        {
          v10 = *v7;
          *v7 = ppAgileReference;
        }
        if ( v10 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
      }
      if ( AgileReference >= 0 )
      {
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *a4 = v12;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          AgileReference = 0;
          goto LABEL_25;
        }
        if ( InlineIsEqualGUID(v13, &GUID_515fed51_6f4d_45cb_845f_148f7765e829) )
        {
          *a4 = v14;
          AgileReference = 0;
LABEL_23:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
          goto LABEL_25;
        }
        AgileReference = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                           (__int64)v14 + 8,
                           a3);
        if ( AgileReference >= 0 )
          goto LABEL_23;
      }
    }
LABEL_25:
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v16);
    return (unsigned int)AgileReference;
  }
  return (unsigned int)-2147221232;
}
