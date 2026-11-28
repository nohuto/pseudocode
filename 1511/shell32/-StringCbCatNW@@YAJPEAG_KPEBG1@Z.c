/*
 * XREFs of ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180010EE0
 * Callers:
 *     SHTranslateSIDToName @ 0x180010CF0 (SHTranslateSIDToName.c)
 * Callees:
 *     sub_180010F60 @ 0x180010F60 (sub_180010F60.c)
 *     sub_180010FB4 @ 0x180010FB4 (sub_180010FB4.c)
 */

__int64 __fastcall StringCbCatNW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  int v4; // ebp
  unsigned __int64 v5; // rdi
  int v7; // esi
  __int64 result; // rax
  int v9; // r8d
  unsigned __int64 v10; // rbx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v4 = (int)a3;
  v5 = a2 >> 1;
  v7 = (int)a1;
  result = sub_180010FB4(a1, a2 >> 1, &v11);
  if ( (int)result >= 0 )
  {
    v10 = a4 >> 1;
    if ( v10 > 0x7FFFFFFE )
      return 2147942487LL;
    else
      return sub_180010F60(v7 + 2 * (int)v11, (int)v5 - (int)v11, v9, v4, v10);
  }
  return result;
}
