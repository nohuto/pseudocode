/*
 * XREFs of ?QueryService@?$CServiceProviderImpl@V_lambda_c7413b35e0013080200513360364bdcd_@@@Details@ServiceProviderImpl@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180082A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_c7413b35e0013080200513360364bdcd_>::QueryService(
        __int64 a1,
        const GUID *a2,
        const IID *a3,
        void **a4)
{
  __int64 v4; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
  if ( v4 )
    return IUnknown_QueryService(*(IUnknown **)(a1 + 24), a2, a3, a4);
  else
    return -2147467262;
}
