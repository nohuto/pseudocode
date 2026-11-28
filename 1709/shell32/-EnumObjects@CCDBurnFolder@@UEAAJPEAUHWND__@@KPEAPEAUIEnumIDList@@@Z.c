/*
 * XREFs of ?EnumObjects@CCDBurnFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802EA4E0
 * Callers:
 *     ?EnumObjects@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180117930 (-EnumObjects@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x1801A9FBC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802EF370 (-EnumObjects@CMergedFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::EnumObjects(CCDBurnFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CDBurn_EnsureUserIntentForDisc(a2, *((_DWORD *)this + 52), 1u);
  if ( (int)result >= 0 )
    return CMergedFolder::EnumObjects(this, a2, a3, a4);
  return result;
}
