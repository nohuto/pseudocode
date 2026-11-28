/*
 * XREFs of ?StringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x1802C3F20
 * Callers:
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18021EA68 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x18036F5C4 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1804F9784 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 * Callees:
 *     sub_180011078 @ 0x180011078 (sub_180011078.c)
 *     sub_1802C40A0 @ 0x1802C40A0 (sub_1802C40A0.c)
 */

__int64 __fastcall StringCchCatNW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, unsigned __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r11
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  result = sub_1802C40A0(a1, a2, v9);
  if ( (int)result >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
      return sub_180011078(&a1[v9[0]], v8 - v9[0], 0LL, (__int64)a3, a4);
    else
      return 2147942487LL;
  }
  return result;
}
