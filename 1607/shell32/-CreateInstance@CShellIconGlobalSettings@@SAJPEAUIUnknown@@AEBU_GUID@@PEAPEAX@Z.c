/*
 * XREFs of ?CreateInstance@CShellIconGlobalSettings@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035B060
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x18035B170 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x18035B130 (-Release@CShellIconGlobalSettings@@UEAAKXZ.c)
 */

__int64 __fastcall CShellIconGlobalSettings::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CShellIconGlobalSettings::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805B0950, a2, a3);
    CShellIconGlobalSettings::Release((CShellIconGlobalSettings *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
