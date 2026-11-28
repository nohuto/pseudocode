/*
 * XREFs of ?QueryObject@CHostedFlow@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801936E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedFlow::QueryObject(
        CHostedFlow *this,
        const _GUID *guidObject,
        const _GUID *riid,
        void **ppvObject)
{
  __int64 v4; // rax

  *ppvObject = 0LL;
  v4 = *(_QWORD *)&guidObject->Data1 - *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1;
  if ( *(_QWORD *)&guidObject->Data1 == *(_QWORD *)&GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data1 )
    v4 = *(_QWORD *)guidObject->Data4 - *(_QWORD *)GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7.Data4;
  if ( v4 )
    return 2147942487LL;
  else
    return AgileGitPtr::CopyLocal(
             (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutOperation,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::Nil> >,1,0>,
             riid,
             ppvObject);
}
