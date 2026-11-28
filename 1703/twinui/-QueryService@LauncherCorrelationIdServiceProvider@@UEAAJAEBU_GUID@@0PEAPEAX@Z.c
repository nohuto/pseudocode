/*
 * XREFs of ?QueryService@LauncherCorrelationIdServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801CC3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall LauncherCorrelationIdServiceProvider::QueryService(
        LauncherCorrelationIdServiceProvider *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e.Data1;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e.Data1 )
    v4 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)GUID_1a851015_4b65_4650_b6c1_6c4e3e867a6e.Data4;
  if ( v4 )
    return IUnknown_QueryService((IUnknown *)this[-1].m_correlationId.hstr_, serviceId, riid, ppv);
  else
    return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IObjectWithCorrelationId,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             (LauncherCorrelationIdServiceProvider *)((char *)this - 16),
             riid,
             ppv);
}
