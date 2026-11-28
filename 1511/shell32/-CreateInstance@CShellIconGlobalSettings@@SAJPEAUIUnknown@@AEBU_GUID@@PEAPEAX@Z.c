/*
 * XREFs of ?CreateInstance@CShellIconGlobalSettings@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B8284
 * Callers:
 *     CShellIconGlobalSettings_CreateInstance @ 0x1803B8390 (CShellIconGlobalSettings_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CShellIconGlobalSettings@@UEAAKXZ @ 0x1803B8350 (-Release@CShellIconGlobalSettings@@UEAAKXZ.c)
 */

__int64 __fastcall CShellIconGlobalSettings::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  _DWORD *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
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
    v6 = QISearch(v5, &stru_1806237F0, a2, a3);
    CShellIconGlobalSettings::Release((CShellIconGlobalSettings *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
