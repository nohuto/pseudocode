/*
 * XREFs of HDXA_DeleteAll @ 0x1800CC4A8
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007AC30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     HDXA_Destroy @ 0x1800CC480 (HDXA_Destroy.c)
 * Callees:
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x1800B7F50 (-Release@COpenWithMenu@@EEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  COpenWithMenu **ItemPtr; // rax
  COpenWithMenu **v4; // rsi
  COpenWithMenu *v5; // rsi
  __int64 (__fastcall *v6)(COpenWithMenu *); // rbp

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (COpenWithMenu **)g_pfn_DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite((IUnknown *)*ItemPtr, 0LL);
        v5 = *v4;
        v6 = *(__int64 (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v5 + 16LL);
        if ( v6 == COpenWithMenu::Release )
          COpenWithMenu::Release(v5);
        else
          v6(v5);
      }
    }
    g_pfn_DSA_DeleteAllItems(hdsa);
  }
}
