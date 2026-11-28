/*
 * XREFs of ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1802811F0
 * Callers:
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x18028A048 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2C10 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802C3BD4 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802C4B78 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     CreateSearchOnAnyFolder @ 0x1804F71E4 (CreateSearchOnAnyFolder.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180284CA4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x18028C628 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 */

__int64 __fastcall GetSearchFolderName(
        HINSTANCE hInstance,
        UINT uID,
        struct IScope *a3,
        struct IShellItemArray *a4,
        unsigned __int16 **a5)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  unsigned __int64 v12; // r9
  enum _SIGDN v14; // [rsp+20h] [rbp-688h]
  __int64 v15; // [rsp+20h] [rbp-688h]
  LPVOID pv; // [rsp+30h] [rbp-678h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-668h] BYREF
  unsigned __int16 v18[520]; // [rsp+250h] [rbp-458h] BYREF

  *a5 = 0LL;
  v8 = SHDisplayNameFromScopeAndSubQueries(a3, a4, (unsigned int)a3, (unsigned int)a4, v14, (unsigned __int16 **)&pv);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)_IsScopeSearchHome(a3) )
    {
      v11 = (const WCHAR *)pv;
      v12 = -1LL;
      do
        ++v12;
      while ( *((_WORD *)pv + v12) );
    }
    else
    {
      if ( !LoadStringW(hInstance, uID, Buffer, 260) )
      {
        v8 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v8;
      }
      StringCchPrintfW(v18, 520LL, Buffer, pv);
      v12 = -1LL;
      do
        ++v12;
      while ( v18[v12] );
      v11 = v18;
    }
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v12, v15, (char **)a5);
    goto LABEL_12;
  }
  return (unsigned int)v8;
}
