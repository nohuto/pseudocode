/*
 * XREFs of sub_180324518 @ 0x180324518
 * Callers:
 *     sub_18030CA50 @ 0x18030CA50 (sub_18030CA50.c)
 *     sub_180314BB0 @ 0x180314BB0 (sub_180314BB0.c)
 * Callees:
 *     sub_1803239CC @ 0x1803239CC (sub_1803239CC.c)
 */

char **__fastcall sub_180324518(__int64 a1)
{
  bool v2; // zf
  int v3; // edx
  char **result; // rax
  __int64 v5; // rdi
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF
  char **v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_BYTE *)(a1 + 240) )
  {
    DirectUI::Element::SortChildren((DirectUI::Element *)a1, (int (*)(const void *, const void *))sub_1803244B0);
    *(_BYTE *)(a1 + 240) = 1;
  }
  v2 = *(_QWORD *)(a1 + 208) == 0LL;
  v7 = &v6;
  v3 = 1;
  result = &v7;
  v8 = &v7;
  if ( !v2 )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a1 + 196) )
        break;
      result = *(char ***)(a1 + 208);
      if ( LODWORD(result[3 * v5]) == 1 )
      {
        result = (char **)sub_1803239CC((__int64)&v8, (__int64)&result[3 * v5 + 1], (__int64 *)&result[3 * v5 + 2]);
        v3 = (int)result;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v3 );
  }
  return result;
}
