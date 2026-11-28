/*
 * XREFs of CInitializeAutoPlayForegroundControl_CreateInstance @ 0x18025C700
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x180016780 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CInitializeAutoPlayForegroundControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CInitializeAutoPlayForegroundControl::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_180500860, a2, a3);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v6);
  }
  return v5;
}
