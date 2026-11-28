/*
 * XREFs of ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x1801333A8
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180133580 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801339C0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x1801345A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180134910 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180134CE4 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetDWORDValueInHKEY(HKEY a1, const WCHAR *a2, unsigned int *a3)
{
  int result; // eax
  bool v5; // sf
  DWORD v6[6]; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = 0;
  v6[0] = 4;
  result = RegGetValueW(a1, 0LL, a2, 0x10u, 0LL, &v7, v6);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
    *a3 = v7;
  return result;
}
