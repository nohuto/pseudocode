/*
 * XREFs of CNetwork_CreateInstance @ 0x18016CF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1801020B0 (-Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ.c)
 *     ?QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801022A0 (-QueryInterface@CUnkInner@CAggregatedUnknown@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CNetFolder@@QEAA@HI@Z @ 0x18016C764 (--0CNetFolder@@QEAA@HI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNetwork_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CNetFolder *v6; // rax
  CNetFolder *v7; // rbx
  unsigned int v8; // eax
  int v9; // ecx
  int Instance; // edi
  CAggregatedUnknown::CUnkInner *v11; // rcx
  __int64 (__fastcall *v12)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **); // rax
  int Interface; // eax
  CAggregatedUnknown::CUnkInner *v14; // rcx
  void (*v15)(void); // rax

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (CNetFolder *)HeapAlloc(ProcessHeap, 8u, 0xE8uLL);
  if ( v6 )
    v7 = CNetFolder::CNetFolder(v6, 0, 0);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 46);
    if ( v8 > 7
      || (v9 = 133, !_bittest(&v9, v8))
      || (Instance = CRegFolder_CreateInstance(
                       (char *)v7 + 48,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       (char *)v7 + 136),
          Instance >= 0) )
    {
      v11 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)v7 + 3);
      v12 = **(__int64 (__fastcall ***)(CAggregatedUnknown::CUnkInner *, const struct _GUID *, void **))v11;
      if ( v12 == CAggregatedUnknown::CUnkInner::QueryInterface )
        Interface = CAggregatedUnknown::CUnkInner::QueryInterface(v11, a2, a3);
      else
        Interface = v12(v11, a2, a3);
      Instance = Interface;
    }
    v14 = (CAggregatedUnknown::CUnkInner *)*((_QWORD *)v7 + 3);
    v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)CAggregatedUnknown::CUnkInner::Release )
      CAggregatedUnknown::CUnkInner::Release(v14);
    else
      v15();
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
