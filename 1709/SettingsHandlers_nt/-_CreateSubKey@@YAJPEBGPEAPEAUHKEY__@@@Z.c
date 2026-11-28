/*
 * XREFs of ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180132B14
 * Callers:
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180132058 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x1801320D8 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180134910 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x180134AB0 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180134B48 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180134CE4 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_SetQWORDValueInSubKey@@YAJPEBG0_K@Z @ 0x180136294 (-_SetQWORDValueInSubKey@@YAJPEBG0_K@Z.c)
 *     ?_SetStringValueInSubKey@@YAJPEBG00@Z @ 0x18013630C (-_SetStringValueInSubKey@@YAJPEBG00@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall _CreateSubKey(LPCWSTR lpSubKey, HKEY *a2)
{
  LSTATUS result; // eax

  result = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 3u, 0LL, a2, 0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
