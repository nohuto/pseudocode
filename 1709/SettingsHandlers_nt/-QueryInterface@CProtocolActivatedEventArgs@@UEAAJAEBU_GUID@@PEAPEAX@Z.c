/*
 * XREFs of ?QueryInterface@CProtocolActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A8AE0
 * Callers:
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042790 (-QueryInterface@CProtocolActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427A0 (-QueryInterface@CProtocolActivatedEventArgs@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427B0 (-QueryInterface@CProtocolActivatedEventArgs@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427C0 (-QueryInterface@CProtocolActivatedEventArgs@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427D0 (-QueryInterface@CProtocolActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427E0 (-QueryInterface@CProtocolActivatedEventArgs@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F0 (-QueryInterface@CProtocolActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042800 (-QueryInterface@CProtocolActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042810 (-QueryInterface@CProtocolActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042820 (-QueryInterface@CProtocolActivatedEventArgs@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042830 (-QueryInterface@CProtocolActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042840 (-QueryInterface@CProtocolActivatedEventArgs@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042850 (-QueryInterface@CProtocolActivatedEventArgs@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProtocolActivatedEventArgs@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042860 (-QueryInterface@CProtocolActivatedEventArgs@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::QueryInterface(__int64 this, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>>(
           this,
           a2,
           a3);
}
