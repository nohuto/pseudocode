/*
 * XREFs of ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B5C80
 * Callers:
 *     COperationStatusService_CreateInstance @ 0x1802B6390 (COperationStatusService_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1802A2600 (--0COperationStatusService@@AEAA@XZ.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1802A9580 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1802ACFB0 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 */

__int64 __fastcall COperationStatusService::s_CreateInstance(IID *riid, void **ppv)
{
  COperationStatusService *v4; // rax
  unsigned int *v5; // rdi
  signed int v6; // ebx

  *ppv = 0LL;
  v4 = (COperationStatusService *)operator new((DirectUI *)0x188, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v5 = (unsigned int *)COperationStatusService::COperationStatusService(v4);
  else
    v5 = 0LL;
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(v5 + 30);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
    COperationStatusService::Release((COperationStatusService *)(v5 + 12));
  }
  return (unsigned int)v6;
}
