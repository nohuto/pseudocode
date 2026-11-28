/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180010E80
 * Callers:
 *     SHTranslateSIDToName @ 0x180010CF0 (SHTranslateSIDToName.c)
 * Callees:
 *     sub_180010F60 @ 0x180010F60 (sub_180010F60.c)
 *     sub_180010FB4 @ 0x180010FB4 (sub_180010FB4.c)
 */

__int64 __fastcall StringCbCatW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbx
  int v4; // edi
  __int64 result; // rax
  int v6; // r8d
  const unsigned __int16 *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2 >> 1;
  v4 = (int)a1;
  result = sub_180010FB4(a1, a2 >> 1, &v7);
  if ( (int)result >= 0 )
    return sub_180010F60(v4 + 2 * (int)v7, (int)v3 - (int)v7, v6, (unsigned int)L"\\", 2147483646LL);
  return result;
}
