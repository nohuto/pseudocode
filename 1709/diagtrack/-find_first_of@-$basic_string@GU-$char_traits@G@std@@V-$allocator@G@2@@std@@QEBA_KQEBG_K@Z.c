/*
 * XREFs of ?find_first_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x18005B87C
 * Callers:
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800593E0 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_first_of(_QWORD *a1)
{
  __int64 v1; // r8
  _WORD *v2; // rdx
  __int64 v3; // rax
  unsigned __int64 v4; // r10
  _WORD *v5; // rax
  __int64 v6; // r9
  const wchar_t *v7; // rcx

  v1 = -1LL;
  do
    ++v1;
  while ( String2[v1] );
  v2 = a1;
  if ( a1[3] >= 8uLL )
    v2 = (_WORD *)*a1;
  if ( !v1 )
    return -1LL;
  v3 = a1[2];
  if ( !v3 )
    return -1LL;
  v4 = (unsigned __int64)&v2[v3];
  v5 = v2;
  if ( (unsigned __int64)v2 >= v4 )
    return -1LL;
  while ( 1 )
  {
    v6 = v1;
    v7 = L":";
    while ( *v7 != *v5 )
    {
      ++v7;
      if ( !--v6 )
      {
        v7 = 0LL;
        break;
      }
    }
    if ( v7 )
      return v5 - v2;
    if ( (unsigned __int64)++v5 >= v4 )
      return -1LL;
  }
}
