/*
 * XREFs of CACLCustomMRU_CreateInstance @ 0x18014A8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x180146DB0 (-Release@CACLMRU@@UEAAKXZ.c)
 */

__int64 __fastcall CACLCustomMRU_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // edx

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x48);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CACLMRU::`vftable'{for `IEnumString'};
    v5[1] = &CACLMRU::`vftable'{for `IACList'};
    v5[2] = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
    v5[3] = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
    *((_DWORD *)v5 + 8) = 1;
    *((_DWORD *)v5 + 12) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805860F0, a2, a3);
    CACLMRU::Release((CACLMRU *)v6, v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
