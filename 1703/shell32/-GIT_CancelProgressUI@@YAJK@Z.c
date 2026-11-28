/*
 * XREFs of ?GIT_CancelProgressUI@@YAJK@Z @ 0x180022418
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180041690 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180022AC0 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x180022BE0 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180022E60 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_CancelProgressUI(unsigned int a1)
{
  int v1; // ebx
  void (*v2)(void); // rax
  void (*v3)(void); // rax
  CBrowserProgressAggregatorConnector *v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, (void **)&v5);
  if ( v1 >= 0 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v5 + 56LL);
    if ( (char *)v2 == (char *)CBrowserProgressAggregatorConnector::CancelProgressUI )
      CBrowserProgressAggregatorConnector::CancelProgressUI(v5);
    else
      v2();
    v3 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v3 == (char *)CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v5);
    else
      v3();
  }
  return (unsigned int)v1;
}
