/*
 * XREFs of CLayoutFolder_CreateInstance @ 0x180041F70
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB490 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x180042A80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x180042D58 (--0CLayoutFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CLayoutFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  CLayoutFolder *v7; // rax
  CLayoutFolder *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CLayoutFolder *)HeapAlloc(ProcessHeap, 8u, 0xB38uLL);
  if ( v7 )
    v8 = CLayoutFolder::CLayoutFolder(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v5 = QISearch(v8, &stru_1806152A0, a2, a3);
    CLayoutFolder::Release(v8);
  }
  return v5;
}
