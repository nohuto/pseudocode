/*
 * XREFs of CShellFolderSet_CreateInstance @ 0x180101420
 * Callers:
 *     ?ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ED840 (-ECFCreateInstance@@YAJPEAUIClassFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x180258690 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderSet_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    ProcessHeap = GetProcessHeap();
    v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x88uLL);
    v8 = v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 1) = 0LL;
      *(_QWORD *)v7 = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
      *((_QWORD *)v7 + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
      *((_QWORD *)v7 + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
      *((_DWORD *)v7 + 8) = 1;
      *((_QWORD *)v7 + 13) = 0LL;
      *((_QWORD *)v7 + 5) = 0LL;
      *((_QWORD *)v7 + 6) = 0LL;
      *((_QWORD *)v7 + 7) = 0LL;
      *((_QWORD *)v7 + 9) = 0LL;
      *((_QWORD *)v7 + 11) = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v5 = QISearch((void *)v8, &stru_1805A28D0, a2, a3);
      if ( _InterlockedExchangeAdd(v8 + 8, 0xFFFFFFFF) == 1 )
        CShellFolderSet::`vector deleting destructor'((CShellFolderSet *)v8, 1u);
    }
  }
  return v5;
}
