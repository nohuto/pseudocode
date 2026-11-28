/*
 * XREFs of sub_180219EE0 @ 0x180219EE0
 * Callers:
 *     sub_18021DA20 @ 0x18021DA20 (sub_18021DA20.c)
 *     sub_18021DC10 @ 0x18021DC10 (sub_18021DC10.c)
 *     sub_18021DF40 @ 0x18021DF40 (sub_18021DF40.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_180219EE0(__int64 a1, const WCHAR *a2, const WCHAR *a3, const WCHAR *a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  if ( !a2 )
    goto LABEL_5;
  v8 = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  result = sub_1800B2050(a1, (__int64)a2, a2, v8, v14, (_QWORD *)(a1 + 248));
  if ( (int)result >= 0 )
  {
LABEL_5:
    v10 = -1LL;
    do
      ++v10;
    while ( a3[v10] );
    result = sub_1800B2050(a1, (__int64)a2, a3, v10, v14, (_QWORD *)(a1 + 312));
    if ( (int)result >= 0 )
    {
      v13 = (_QWORD *)(a1 + 304);
      do
        ++v4;
      while ( a4[v4] );
      return sub_1800B2050(v12, v11, a4, v4, v15, v13);
    }
  }
  return result;
}
