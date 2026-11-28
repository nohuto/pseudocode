/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180047358
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800122D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_first_of(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 *v2; // rax
  __int64 v3; // rax
  char *v4; // r10
  char *v5; // rax
  __int64 v6; // r9
  const unsigned __int16 *v7; // r8

  v1 = -1LL;
  do
    ++v1;
  while ( asc_1801A5B58[v1] );
  v2 = a1 + 2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v3 = *v2;
  if ( !v1 )
    return -1LL;
  if ( !v3 )
    return -1LL;
  v4 = (char *)a1 + 2 * v3;
  v5 = (char *)a1;
  if ( a1 >= (_QWORD *)v4 )
    return -1LL;
  while ( 1 )
  {
    v6 = v1;
    v7 = L":";
    while ( *v7 != *(_WORD *)v5 )
    {
      ++v7;
      if ( !--v6 )
      {
        v7 = 0LL;
        break;
      }
    }
    if ( v7 )
      return (v5 - (char *)a1) >> 1;
    v5 += 2;
    if ( v5 >= v4 )
      return -1LL;
  }
}
