/*
 * XREFs of FolderMustForceFullText @ 0x18050011C
 * Callers:
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1802B2A0C (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B2CD4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     CreateSearchOnAnyFolder @ 0x1804FFDD0 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall FolderMustForceFullText(CDefView *a1)
{
  unsigned int v1; // esi
  char v3; // [rsp+38h] [rbp+10h] BYREF
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)IUnknown_QueryObject(
              a1,
              (const struct _GUID *)&OID_ListDescription,
              &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
              &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, char *))(*(_QWORD *)v4 + 120LL))(v4, &v3) >= 0 )
      v1 = (unsigned __int8)(v3 & 2) >> 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
