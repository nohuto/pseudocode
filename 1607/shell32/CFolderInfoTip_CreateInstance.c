/*
 * XREFs of CFolderInfoTip_CreateInstance @ 0x1803D0F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x180156B60 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 *     ??0CFolderInfoTip@@QEAA@XZ @ 0x18015777C (--0CFolderInfoTip@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CFolderInfoTip_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderInfoTip *v6; // rax
  CFolderInfoTip *v7; // rbx
  unsigned int v8; // edx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderInfoTip *)operator new((DirectUI *)0x158, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v7 = CFolderInfoTip::CFolderInfoTip(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059C7D0, a2, a3);
    CFolderInfoTip::Release(v7, v8);
  }
  return v5;
}
