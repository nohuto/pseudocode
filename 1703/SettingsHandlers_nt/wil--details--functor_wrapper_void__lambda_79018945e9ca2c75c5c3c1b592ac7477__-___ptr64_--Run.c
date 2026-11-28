/*
 * XREFs of wil::details::functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477__&___ptr64_::Run @ 0x1800E9620
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E4AA4 (--4-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_bb968f40b70d82cf9db76eebddba9974_::operator() @ 0x1800E53E4 (_lambda_bb968f40b70d82cf9db76eebddba9974_--operator().c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_79018945e9ca2c75c5c3c1b592ac7477______ptr64_::Run(
        __int64 a1)
{
  HSTRING v1; // rbx
  __int64 v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(HSTRING *)(a1 + 8);
  v2 = lambda_bb968f40b70d82cf9db76eebddba9974_::operator()(v1, (__int64)v4);
  wil::cloud_store_data<Windows::Data::LunarCalendar>::operator=(*((_QWORD *)v1 + 3), v2);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v5);
  return 0LL;
}
