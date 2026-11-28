/*
 * XREFs of ?_Better_match@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NXZ @ 0x18018BAE8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18018DFA8 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Better_match(
        __int64 a1)
{
  unsigned int v1; // r10d
  unsigned __int64 v2; // rdi
  int v3; // r11d
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 196) )
    return 0;
  while ( 1 )
  {
    v2 = (unsigned __int64)v1 >> 5;
    v3 = 1 << (v1 & 0x1F);
    if ( (v3 & *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * v2)) == 0 || (v3 & *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v2)) == 0 )
      goto LABEL_6;
    v4 = *(_QWORD *)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(v5 + 16LL * v1) != *(_QWORD *)(v4 + 16LL * v1) )
      break;
    if ( *(_QWORD *)(v5 + 16LL * v1 + 8) != *(_QWORD *)(v4 + 16LL * v1 + 8) )
    {
      v7 = *(_QWORD *)(v5 + 16LL * v1 + 8);
      v8 = *(_QWORD *)(v4 + 16LL * v1 + 8);
      return (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
    }
LABEL_6:
    if ( ++v1 >= *(_DWORD *)(a1 + 196) )
      return 0;
  }
  v7 = *(_QWORD *)(v5 + 16LL * v1);
  v8 = *(_QWORD *)(v4 + 16LL * v1);
  return (__int64)((v7 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL) < (__int64)((v8 - *(_QWORD *)(a1 + 152)) & 0xFFFFFFFFFFFFFFFEuLL);
}
