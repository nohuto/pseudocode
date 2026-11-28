/*
 * XREFs of CRegTreeOptions_CreateInstance @ 0x1803C6670
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x1803C4500 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 */

__int64 __fastcall CRegTreeOptions_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x48);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    *v5 = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
    v5[1] = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
    v5[6] = 0LL;
    v5[8] = 0LL;
    v5[5] = 0LL;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805B1240, a2, a3);
    CRegTreeOptions::Release((CRegTreeOptions *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
