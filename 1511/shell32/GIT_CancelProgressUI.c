/*
 * XREFs of GIT_CancelProgressUI @ 0x180127DD8
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083C18 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x1800B6E30 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B7100 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     UnMarshalFromGIT @ 0x180128030 (UnMarshalFromGIT.c)
 */

__int64 __fastcall GIT_CancelProgressUI(__int64 a1)
{
  int v1; // esi
  __int64 (__fastcall *v2)(CBrowserProgressAggregatorConnector *); // rdi
  __int64 (__fastcall *v3)(CBrowserProgressAggregatorConnector *); // rdi
  CBrowserProgressAggregatorConnector *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v5);
  if ( v1 >= 0 )
  {
    v2 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *))(*(_QWORD *)v5 + 56LL);
    if ( v2 == CBrowserProgressAggregatorConnector::CancelProgressUI )
      CBrowserProgressAggregatorConnector::CancelProgressUI(v5);
    else
      v2(v5);
    v3 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *))(*(_QWORD *)v5 + 16LL);
    if ( v3 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v5);
    else
      v3(v5);
  }
  return (unsigned int)v1;
}
