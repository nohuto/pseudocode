/*
 * XREFs of ?find_last_of@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180046584
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find_last_of(char *a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 v3; // r9
  __int64 *v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  char *i; // rax
  __int64 v9; // r8
  _WORD *v10; // rdx

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v5 = (__int64 *)(a1 + 16);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v6 = *v5;
  if ( !v3 || !v6 )
    return -1LL;
  v7 = v6 - 1;
  if ( v7 < a3 )
    a3 = v7;
  for ( i = &a1[2 * a3]; ; i -= 2 )
  {
    v9 = v3;
    v10 = a2;
    while ( *v10 != *(_WORD *)i )
    {
      ++v10;
      if ( !--v9 )
      {
        v10 = 0LL;
        break;
      }
    }
    if ( v10 )
      break;
    if ( i == a1 )
      return -1LL;
  }
  return (i - a1) >> 1;
}
