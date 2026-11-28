/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider @ 0x1801977E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationDataProvider@@UEAAKXZ @ 0x180162AA0 (-Release@COperationDataProvider@@UEAAKXZ.c)
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180162EF0 (-QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0COperationDataProvider@@AEAA@XZ @ 0x180162F8C (--0COperationDataProvider@@AEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  COperationDataProvider *v4; // rax
  IUnknown *v5; // rbx
  unsigned int Interface; // edi
  unsigned int v7; // edx

  v4 = (COperationDataProvider *)operator new(0x98uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v5 = (IUnknown *)COperationDataProvider::COperationDataProvider(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    Interface = COperationDataProvider::QueryInterface(v5, riid, ppv);
    COperationDataProvider::Release((COperationDataProvider *)v5, v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
