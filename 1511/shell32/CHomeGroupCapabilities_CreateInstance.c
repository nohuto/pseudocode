/*
 * XREFs of CHomeGroupCapabilities_CreateInstance @ 0x1803BC860
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CHomeGroupCapabilities@@UEAAKXZ @ 0x1803BA000 (-Release@CHomeGroupCapabilities@@UEAAKXZ.c)
 */

__int64 __fastcall CHomeGroupCapabilities_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 7) = 0;
    *v5 = &CHomeGroupCapabilities::`vftable'{for `ICapabilities'};
    v5[1] = &CHomeGroupCapabilities::`vftable'{for `IPersistStream'};
    v5[2] = &CHomeGroupCapabilities::`vftable'{for `IInitializeCapabilities'};
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &`CHomeGroupCapabilities::QueryInterface'::`2'::qit, a2, a3);
    CHomeGroupCapabilities::Release((CHomeGroupCapabilities *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
