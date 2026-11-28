/*
 * XREFs of ?size@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA_KXZ @ 0x1800F17D8
 * Callers:
 *     ?str@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800F18A4 (-str@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEBA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall boost::basic_format<char,std::char_traits<char>,std::allocator<char>>::size(_QWORD *a1)
{
  unsigned int v1; // r9d
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  unsigned __int64 v4; // r8

  v1 = 0;
  v2 = a1[11];
  while ( v1 < (unsigned __int64)((a1[1] - *a1) / 136LL) )
  {
    v3 = *a1 + 136LL * v1;
    v4 = *(_QWORD *)(v3 + 24) + v2;
    if ( *(_DWORD *)v3 == -2 && v4 < *(_QWORD *)(v3 + 72) )
      v4 = *(_QWORD *)(v3 + 72);
    v2 = *(_QWORD *)(v3 + 56) + v4;
    ++v1;
  }
  return v2;
}
