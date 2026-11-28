/*
 * XREFs of SimulateDropWithPasteSucceeded @ 0x1802480EC
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804B7248 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHSimulateDropWithSite @ 0x1804F3B24 (SHSimulateDropWithSite.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 */

__int64 __fastcall SimulateDropWithPasteSucceeded(
        IUnknown *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        IUnknown *a6,
        int a7)
{
  int v8; // edi
  int DWORD; // esi
  _DWORD v11[10]; // [rsp+30h] [rbp-28h] BYREF

  v8 = SHSimulateDropWithSite(a1, (__int64)&a5, a6);
  if ( v8 >= 0 )
  {
    DWORD = DataObj_GetDWORD(a2, (unsigned __int16)word_180707A3E, 0LL);
    if ( (unsigned int)DataObj_GetDWORD(a2, (unsigned __int16)word_180707A50, 0LL) == 2 || a5 == 2 && DWORD == 2 )
    {
      v11[0] = a5;
      DataObj_SetBlob(a2, (unsigned __int16)word_180707A40, v11, 4LL);
      if ( a7 )
        OleSetClipboard(0LL);
    }
  }
  return (unsigned int)v8;
}
