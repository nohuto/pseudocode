/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x180071404
 * Callers:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180071214 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800715C4 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?_DontLoadCPL@@YAHPEBG@Z @ 0x1800714A4 (-_DontLoadCPL@@YAHPEBG@Z.c)
 */

void __fastcall _InsertModuleName(struct ControlData *a1, const unsigned __int16 *a2, struct MODULECPLINFO *a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // edi
  LPCWSTR *ItemPtr; // rax

  *(_QWORD *)a3 = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *((_QWORD *)a3 + 1) = FileNameW;
    if ( (unsigned int)_DontLoadCPL(FileNameW) )
    {
LABEL_3:
      g_pfn_Str_SetPtrW((LPWSTR *)a3, 0LL);
    }
    else
    {
      v6 = **((_DWORD **)a1 + 1);
      while ( --v6 >= 0 )
      {
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 1), v6);
        if ( !lstrcmpiW(ItemPtr[1], *((LPCWSTR *)a3 + 1)) )
          goto LABEL_3;
      }
      DSA_InsertItem(*((HDSA *)a1 + 1), 0x7FFFFFFF, a3);
    }
  }
}
