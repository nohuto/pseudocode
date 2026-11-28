/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAGH@Z @ 0x180196E28
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA?AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@@@Z @ 0x1800CC27C (-_GetFormatDisplayFlagsForKey@CListViewHost@@AEAA-AW4PROPDESC_FORMAT_FLAGS@@AEBU_tagpropertykey@.c)
 */

int __fastcall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        char *a4,
        DWORD cch)
{
  unsigned __int16 *v5; // rdi
  __int64 v8; // rcx
  int v9; // r8d
  signed __int64 v10; // r9
  unsigned __int16 v11; // ax
  int result; // eax
  __int64 v13; // rax
  PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax

  v5 = (unsigned __int16 *)a4;
  if ( !a3->vt )
  {
    v8 = (int)cch;
    v9 = 0;
    if ( (unsigned __int64)((int)cch - 1LL) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( !cch )
        return v9;
    }
    else
    {
      v9 = 0;
      if ( !cch )
        goto LABEL_12;
      v10 = (char *)&pszPath - a4;
      while ( 2147483646LL - (int)cch + v8 )
      {
        v11 = *(unsigned __int16 *)((char *)v5 + v10);
        if ( !v11 )
          break;
        *v5++ = v11;
        if ( !--v8 )
          goto LABEL_12;
      }
      if ( !v8 )
      {
LABEL_12:
        --v5;
        v9 = -2147024774;
      }
    }
    *v5 = 0;
    return v9;
  }
  v13 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
    v13 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( !v13 )
    return PropVariantToString(a3, (PWSTR)a4, cch);
  FormatDisplayFlagsForKey = (unsigned int)CListViewHost::_GetFormatDisplayFlagsForKey(this, a2);
  result = PSFormatForDisplay(a2, a3, FormatDisplayFlagsForKey, v5, cch);
  if ( result == -2147024774 )
    return 0;
  return result;
}
