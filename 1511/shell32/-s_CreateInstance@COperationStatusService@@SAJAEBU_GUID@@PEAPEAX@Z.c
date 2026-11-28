/*
 * XREFs of ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18036EBF8
 * Callers:
 *     COperationStatusService_CreateInstance @ 0x18036F360 (COperationStatusService_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18035AA58 (--0COperationStatusService@@AEAA@XZ.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x180361DD0 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18036579C (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_resmgrOperationStatusMgrDUI@@3V.c)
 */

__int64 __fastcall COperationStatusService::s_CreateInstance(IID *riid, void **ppv)
{
  COperationStatusService *v4; // rax
  unsigned int *v5; // rbx
  int v6; // edi

  *ppv = 0LL;
  v4 = (COperationStatusService *)operator new((DirectUI *)0x188, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (unsigned int *)COperationStatusService::COperationStatusService(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(v5 + 30);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
    COperationStatusService::Release((COperationStatusService *)(v5 + 12));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
