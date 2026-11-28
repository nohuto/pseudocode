/*
 * XREFs of _lambda_f3af541e54fed362ec31214e5f0f3de2_::operator() @ 0x180506558
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180506780 (-Run@-$CTaskWrapper@V_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x18009050C (-begin@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x1800905C8 (-end@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ @ 0x1800D5DEC (--1-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18018A5AC (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1801AA66C (--0-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1801AA6E8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ @ 0x1802752B4 (--1Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_f3af541e54fed362ec31214e5f0f3de2_::operator()(__int64 a1)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v4[3]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v5[4]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v6; // [rsp+68h] [rbp-8h]
  __int64 v7; // [rsp+80h] [rbp+10h] BYREF

  ObjectArrayAdapter<IApplicationViewChangeListener>::ObjectArrayAdapter<IApplicationViewChangeListener>(
    (__int64)v3,
    *(_QWORD *)(a1 + 24));
  ObjectArrayAdapter<IApplicationViewChangeListener>::begin((__int64)v3, (unsigned int *)v4);
  ObjectArrayAdapter<IApplicationViewChangeListener>::end((__int64)v3, v5);
  while ( LODWORD(v4[0]) != v5[0] || v4[2] != v6 )
  {
    ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)v4, &v7);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
      v7,
      *(_QWORD *)a1,
      *(unsigned int *)(a1 + 8),
      *(_QWORD *)(a1 + 16));
    Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v7);
    ++LODWORD(v4[0]);
    ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(v4);
  }
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::~Iterator((__int64)v5);
  ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::~Iterator((__int64)v4);
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>((__int64)v3);
}
