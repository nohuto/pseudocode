/*
 * XREFs of ?SetOldAppLayout@CAppLayoutOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x1804E19F0
 * Callers:
 *     ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x180463F50 (-SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppLayoutOperation::SetOldAppLayout(CAppLayoutOperation *this, IAppLayout *pAppLayoutOld)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> >,1,0> *v2; // rbx

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> >,1,0>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperation,Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil> >,1,0>);
  pAppLayoutOld->Clone(pAppLayoutOld, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)v2);
}
