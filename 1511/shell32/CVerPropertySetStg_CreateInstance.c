/*
 * XREFs of CVerPropertySetStg_CreateInstance @ 0x1800A9D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x1800AA070 (-Release@CVersionPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CVerPropertySetStg_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // rax
  void *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  v8 = v7;
  if ( v7 )
  {
    v7[5] = 0LL;
    v7[6] = 0LL;
    *v7 = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    v7[1] = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    v7[2] = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v7[3] = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    *((_DWORD *)v7 + 8) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = QISearch(v8, &stru_1805FF5F0, a2, a3);
    CVersionPropertyStore::Release((CVersionPropertyStore *)v8);
  }
  return v5;
}
