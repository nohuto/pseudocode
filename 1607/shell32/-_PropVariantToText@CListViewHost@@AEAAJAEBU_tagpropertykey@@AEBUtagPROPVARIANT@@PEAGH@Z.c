/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180258A94
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800BDF3C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800BF410 (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        char *a4,
        DWORD cch)
{
  int result; // eax
  __int64 v9; // rax
  PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax

  if ( !a3->vt )
    return StringCchCopyW(a4, (int)cch, (char *)&pszPath);
  v9 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
    v9 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( !v9 )
    return PropVariantToString(a3, (PWSTR)a4, cch);
  FormatDisplayFlagsForKey = (unsigned int)CListViewHost::_GetFormatDisplayFlagsForKey(this, a2);
  result = PSFormatForDisplay(a2, a3, FormatDisplayFlagsForKey, (LPWSTR)a4, cch);
  if ( result == -2147024774 )
    return 0;
  return result;
}
