/*
 * XREFs of sub_1802C8EB4 @ 0x1802C8EB4
 * Callers:
 *     sub_18047810C @ 0x18047810C (sub_18047810C.c)
 *     sub_18047B060 @ 0x18047B060 (sub_18047B060.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1802C8EB4(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d
  _DWORD *v7; // rcx

  v2 = sub_180095C50(a2, &stru_1806B49A8);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, dword_1806B4998) || sub_180095C50(v7, &stru_1806B4988) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
