/*
 * XREFs of _lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator() @ 0x1804BE21C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_932fabe70d9c42a2969d1b7f629c55e7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804BE5B0 (-Run@-$CTaskWrapper@V_lambda_932fabe70d9c42a2969d1b7f629c55e7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1804BDFE0 (--0-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ @ 0x1804BE3C8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@AEAAXXZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF1EC (-begin@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AVIterator@1@XZ @ 0x1804BF214 (-end@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AVIterator@1@XZ.c)
 */

unsigned int __fastcall lambda_932fabe70d9c42a2969d1b7f629c55e7_::operator()(__int64 a1)
{
  CEnumerableObjectCollection *v3[2]; // [rsp+20h] [rbp-40h] BYREF
  int v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 v5[2]; // [rsp+38h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-18h] BYREF
  __int64 v7[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+10h] BYREF

  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::ObjectArrayAdapter<IEnterpriseIdChangeNotification>(
    (__int64)v3,
    *(_QWORD *)a1);
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::begin(v3, &v4);
  ObjectArrayAdapter<IEnterpriseIdChangeNotification>::end(v3, &v6);
  while ( v4 != v6 || v5[1] != v7[1] )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v4, &v8);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *(unsigned int *)(a1 + 8));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    ++v4;
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::GetCurrentObject(&v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v3);
}
