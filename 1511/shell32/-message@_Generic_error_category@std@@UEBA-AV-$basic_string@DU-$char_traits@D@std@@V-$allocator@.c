/*
 * XREFs of ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180173CD0
 * Callers:
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x180173D40 (-message@_Iostream_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180173A24 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?_Syserror_map@std@@YAPEBDH@Z @ 0x180173E30 (-_Syserror_map@std@@YAPEBDH@Z.c)
 */

__int64 __fastcall std::_Generic_error_category::message(__int64 a1, __int64 a2, int a3)
{
  size_t v3; // rbx
  const char *v5; // rax
  char *v6; // rdx
  __int64 v7; // rax

  v3 = 0LL;
  v5 = std::_Syserror_map(a3);
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = "unknown error";
  if ( v5 )
    v6 = (char *)v5;
  *(_BYTE *)a2 = 0;
  if ( *v6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    v3 = v7;
  }
  std::string::assign((void **)a2, v6, v3);
  return a2;
}
