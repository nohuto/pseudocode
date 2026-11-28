/*
 * XREFs of CUniversalDelegateFolder_CreateInstance @ 0x1803BA940
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUniversalDelegateFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x38uLL);
    v6[2] = &CObjectWithBackReferences::`vftable';
    v6[4] = 0LL;
    v6[3] = &CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
    v6[6] = 0LL;
    *v6 = &CUniversalDelegateFolder::`vftable'{for `IPersistFolder2'};
    v6[1] = &CUniversalDelegateFolder::`vftable'{for `IShellFolder2'};
    v6[2] = &CExplorerBrowserResultsFolder::`vftable'{for `CObjectWithBackReferences'};
    v6[3] = &CUniversalDelegateFolder::`vftable'{for `CItemIDFactory<DELEGATEBASEITEM,597942229>'};
    *((_DWORD *)v6 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
