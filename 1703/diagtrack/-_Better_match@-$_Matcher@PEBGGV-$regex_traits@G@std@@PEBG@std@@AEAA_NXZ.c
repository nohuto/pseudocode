/*
 * XREFs of ?_Better_match@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NXZ @ 0x1801783B8
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x18017ABE4 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Better_match(
        __int64 a1)
{
  unsigned int v2; // r9d
  __int64 v3; // rsi
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx
  bool v12; // sf
  bool v13; // of
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rdx

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 196) )
    return 0;
  v3 = *(_QWORD *)(a1 + 72);
  while ( 1 )
  {
    v4 = *(_DWORD *)(v3 + 4 * ((unsigned __int64)v2 >> 5));
    if ( !_bittest(&v4, v2 & 0x1F) )
      goto LABEL_7;
    v5 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * ((unsigned __int64)v2 >> 5));
    if ( !_bittest(&v5, v2 & 0x1F) )
      goto LABEL_7;
    v6 = *(_QWORD *)(a1 + 40);
    v7 = *(_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(v7 + 16LL * v2) != *(_QWORD *)(v6 + 16LL * v2) )
      break;
    if ( *(_QWORD *)(v7 + 16LL * v2 + 8) != *(_QWORD *)(v6 + 16LL * v2 + 8) )
    {
      v9 = *(_QWORD *)(a1 + 152);
      v10 = (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v2 + 8) - v9) & 0xFFFFFFFFFFFFFFFEuLL;
      v11 = (*(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * v2 + 8) - v9) & 0xFFFFFFFFFFFFFFFEuLL;
      v13 = __OFSUB__(v11, v10);
      v12 = (__int64)(v11 - v10) < 0;
      return v12 ^ v13;
    }
LABEL_7:
    if ( ++v2 >= *(_DWORD *)(a1 + 196) )
      return 0;
  }
  v14 = *(_QWORD *)(a1 + 152);
  v15 = 2LL * v2;
  v16 = (*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL * v2) - v14) & 0xFFFFFFFFFFFFFFFEuLL;
  v17 = (*(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v15) - v14) & 0xFFFFFFFFFFFFFFFEuLL;
  v13 = __OFSUB__(v17, v16);
  v12 = (__int64)(v17 - v16) < 0;
  return v12 ^ v13;
}
