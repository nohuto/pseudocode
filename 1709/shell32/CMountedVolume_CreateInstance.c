/*
 * XREFs of CMountedVolume_CreateInstance @ 0x1802C0C40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CMountedVolume@@UEAAKXZ @ 0x1802C0C00 (-Release@CMountedVolume@@UEAAKXZ.c)
 */

__int64 __fastcall CMountedVolume_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x220);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 1;
    *v6 = &CMountedVolume::`vftable'{for `IMountedVolume'};
    v6[1] = &CMountedVolume::`vftable'{for `IDataObject'};
    *((_WORD *)v6 + 10) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180500210, a2, a3);
    CMountedVolume::Release((CMountedVolume *)v7);
  }
  return v5;
}
