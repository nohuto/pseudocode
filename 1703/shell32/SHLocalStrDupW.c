/*
 * XREFs of SHLocalStrDupW @ 0x1800B6EF0
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x180041C40 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180041E44 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800B6DF0 (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 *     ?GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z @ 0x1801E1F0C (-GetStringsFromFormat@@YAJPEBGPEAPEBG1PEAPEAG@Z.c)
 *     ?Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z @ 0x1802081CC (-Initialize@CCategoryDescription@@QEAAJAEBUtagPROPVARIANT@@PEAUIFilterCondition@@PEBG2@Z.c)
 *     ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180476314 (-Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHLocalStrDupW(const WCHAR *a1, PWSTR *a2)
{
  PWSTR v3; // rax

  v3 = StrDupW(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
