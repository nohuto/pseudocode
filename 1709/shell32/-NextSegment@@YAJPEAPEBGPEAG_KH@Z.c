/*
 * XREFs of ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18008145C
 * Callers:
 *     ?ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800A6AF0 (-ParseDisplayName@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_IT.c)
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180297CC0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802D9790 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F0440 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F5F40 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18041D660 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 * Callees:
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x180081534 (-ValidPathSegment@@YAHPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall NextSegment(const unsigned __int16 **a1, unsigned __int16 *a2, unsigned __int64 a3, int a4)
{
  const WCHAR *v5; // rcx
  int v8; // ebx
  PWSTR v10; // rax
  __int64 v11; // rdi

  v5 = *a1;
  *a2 = 0;
  v8 = v5 == 0LL;
  if ( v5 )
  {
    v10 = StrChrW(v5, 0x5Cu);
    v11 = (__int64)v10;
    if ( v10 )
    {
      if ( v10 <= *a1 )
      {
        v11 = 0LL;
        v8 = -2147024809;
      }
      else
      {
        StringCchCopyNW(a2, a3, *a1, (int)(v10 - *a1));
        v8 = 0;
        v11 = (v11 + 2) & -(__int64)(*(_WORD *)(v11 + 2) != 0);
      }
    }
    else
    {
      v8 = StringCchCopyW(a2, a3, *a1);
    }
    *a1 = (const unsigned __int16 *)v11;
    if ( v8 >= 0 && a4 && !(unsigned int)ValidPathSegment(a2) )
    {
      *a2 = 0;
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
