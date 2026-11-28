/*
 * XREFs of ?CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z @ 0x18040BB70
 * Callers:
 *     GetInfoForFileInUse @ 0x18040C894 (GetInfoForFileInUse.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z @ 0x18040C06C (-Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CFileInUseRestartManager@@UEAAKXZ @ 0x18040C3E0 (-Release@CFileInUseRestartManager@@UEAAKXZ.c)
 */

__int64 __fastcall CFileInUseRestartManager_Create(struct IShellItem *a1, struct IFileIsInUse **ppv)
{
  HRESULT v4; // edi
  CFileInUseRestartManager *v5; // rax
  CFileInUseRestartManager *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CFileInUseRestartManager *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)v5 = &CFileInUseRestartManager::`vftable';
    *((_DWORD *)v5 + 2) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CFileInUseRestartManager::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = QISearch(
             v6,
             &`CFileInUseRestartManager::QueryInterface'::`2'::qit,
             &GUID_64a1cbf0_3a1a_4461_9158_376969693950,
             (void **)ppv);
    CFileInUseRestartManager::Release(v6);
  }
  return (unsigned int)v4;
}
