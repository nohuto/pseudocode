/*
 * XREFs of ?QueryService@?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180008780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::QueryService(
        __int64 a1,
        const GUID *a2,
        const IID *a3,
        void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefFolderMenu.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_DefFolderMenu.Revision )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefFolderMenu.SubAuthority;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 24), a2, a3, a4);
  else
    return -2147467262;
}
