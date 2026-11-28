/*
 * XREFs of ?ProximitySendSupportsDataPackage@@YA_NPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804DED00
 * Callers:
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1805BC2FC (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x180156DE8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1802C542C (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 */

char __fastcall ProximitySendSupportsDataPackage(struct Windows::ApplicationModel::DataTransfer::IDataPackage *a1)
{
  char v2; // di
  __int64 v3; // rbx
  HSTRING *v4; // rax
  __int64 v5; // rbx
  HSTRING *v6; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  v2 = 0;
  v8[0] = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (**(int (__fastcall ***)(struct Windows::ApplicationModel::DataTransfer::IDataPackage *, GUID *, __int64 *))a1)(
         a1,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v9) >= 0 )
  {
    v3 = v9;
    v4 = Windows::Internal::StringReference::StringReference(string, L"Shell IDList Array");
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, *v4, v8);
    if ( v8[0] )
    {
LABEL_5:
      v2 = 1;
      goto LABEL_6;
    }
    v5 = v9;
    v6 = Windows::Internal::StringReference::StringReference(string, L"UniformResourceLocatorW");
    (*(void (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, *v6, v8);
  }
  if ( v8[0] )
    goto LABEL_5;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v2;
}
