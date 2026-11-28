/*
 * XREFs of ?find_last_not_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180046B44
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013670 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_last_not_of(_QWORD *a1)
{
  __int64 v1; // r8
  _WORD *v2; // rdx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  _WORD *i; // rax
  __int64 v7; // r9
  const wchar_t *v8; // rcx

  v1 = -1LL;
  v2 = a1;
  do
    ++v1;
  while ( asc_1801A3D68[v1] );
  if ( a1[3] >= 8uLL )
    v2 = (_WORD *)*a1;
  v3 = a1[2];
  if ( !v3 )
    return -1LL;
  v4 = v3 - 1;
  v5 = -1LL;
  if ( v4 != -1 )
    v5 = v4;
  for ( i = &v2[v5]; ; --i )
  {
    v7 = v1;
    v8 = L" \n\r\t";
    if ( v1 )
    {
      while ( *v8 != *i )
      {
        ++v8;
        if ( !--v7 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      v8 = 0LL;
    }
    if ( !v8 )
      break;
    if ( i == v2 )
      return -1LL;
  }
  return i - v2;
}
