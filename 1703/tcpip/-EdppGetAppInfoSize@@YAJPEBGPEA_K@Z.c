/*
 * XREFs of ?EdppGetAppInfoSize@@YAJPEBGPEA_K@Z @ 0x1C019E8AC
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1C019E108 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 *     EdpScheduleAuditWorkItem @ 0x1C019E460 (EdpScheduleAuditWorkItem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdppGetAppInfoSize(const unsigned __int16 *a1, unsigned __int64 *a2)
{
  __int64 v3; // r9
  __int64 result; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // [rsp+8h] [rbp+8h]

  if ( a1 )
  {
    v3 = 0x7FFFFFFFLL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0x80070057 : 0;
    if ( v3 )
      v5 = 0x7FFFFFFF - v3;
    else
      v5 = 0LL;
  }
  else
  {
    v5 = v7;
    result = 2147942487LL;
  }
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    if ( v5 + 1 >= v5 )
      v6 = v5 + 1;
    result = v5 + 1 < v5 ? 0x80070216 : 0;
    if ( v5 + 1 >= v5 )
    {
      if ( is_mul_ok(v6, 2uLL) )
      {
        result = 0LL;
        *a2 = 2 * v6;
      }
      else
      {
        return 2147942934LL;
      }
    }
  }
  return result;
}
