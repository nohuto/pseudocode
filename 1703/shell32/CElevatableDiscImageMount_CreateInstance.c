/*
 * XREFs of CElevatableDiscImageMount_CreateInstance @ 0x18032A0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CElevatableDiscImageMount@@UEAAKXZ @ 0x180329C10 (-Release@CElevatableDiscImageMount@@UEAAKXZ.c)
 */

__int64 __fastcall CElevatableDiscImageMount_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CElevatableDiscImageMount::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v6 = QISearch(v5, &`CElevatableDiscImageMount::QueryInterface'::`2'::qit, a2, a3);
    CElevatableDiscImageMount::Release((CElevatableDiscImageMount *)v5);
  }
  return v6;
}
