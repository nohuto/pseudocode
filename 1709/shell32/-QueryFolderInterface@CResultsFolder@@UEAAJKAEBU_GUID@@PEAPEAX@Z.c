/*
 * XREFs of ?QueryFolderInterface@CResultsFolder@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x18034D7B0
 * Callers:
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18034C680 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z @ 0x18034E640 (-_InterfaceFromRFI@CResultsFolder@@AEAAJPEAURESULT_FOLDER_ITEM@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::QueryFolderInterface(
        CResultsFolder *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // esi
  struct RESULT_FOLDER_ITEM *Ptr; // rax
  CResultsFolder *v10; // rcx

  *a4 = 0LL;
  v8 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  Ptr = (struct RESULT_FOLDER_ITEM *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), a2);
  if ( Ptr )
    v8 = CResultsFolder::_InterfaceFromRFI(v10, Ptr, a3, a4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return v8;
}
