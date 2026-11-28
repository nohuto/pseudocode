/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ @ 0x1800A811C
 * Callers:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800A80E0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x180195390 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  struct _DPA *v2; // rcx
  void *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IRecycleBin>, 0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 6));
  v3 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v3);
  *((_QWORD *)this + 5) = 0LL;
  v4 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 8) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
}
