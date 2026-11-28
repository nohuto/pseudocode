/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180010530
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180010268 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?from_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBD0@Z @ 0x18021D218 (-from_bytes@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2_ea_18021D218.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180010630 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E744 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall std::wstring::append(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  _QWORD *v5; // rbx
  char *v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rcx
  bool v10; // cf
  _QWORD *v11; // rax
  char *v13; // rax
  _WORD *v14; // rax

  v5 = a1;
  if ( !a2 )
    goto LABEL_8;
  v6 = a1[3] < 8uLL ? (char *)a1 : (char *)*a1;
  if ( a2 < v6 )
    goto LABEL_8;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + 2 * v5[2] <= a2 )
  {
LABEL_8:
    v7 = v5[2];
    if ( ~v7 <= a3 )
      std::_Xlength_error("string too long");
    if ( !a3 )
      return (__int64)v5;
    v8 = v7 + a3;
    if ( v7 + a3 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( v5[3] >= v8 )
    {
      if ( v8 )
        goto LABEL_14;
      v10 = v5[3] < 8uLL;
      v5[2] = 0LL;
      if ( v10 )
        v14 = v5;
      else
        v14 = (_WORD *)*v5;
      *v14 = 0;
    }
    else
    {
      std::wstring::_Copy(v5, v7 + a3);
    }
    if ( !v8 )
      return (__int64)v5;
LABEL_14:
    if ( v5[3] < 8uLL )
      v9 = v5;
    else
      v9 = (_QWORD *)*v5;
    memcpy_0((char *)v9 + 2 * v5[2], a2, 2 * a3);
    v10 = v5[3] < 8uLL;
    v5[2] = v8;
    if ( v10 )
      v11 = v5;
    else
      v11 = (_QWORD *)*v5;
    *((_WORD *)v11 + v8) = 0;
    return (__int64)v5;
  }
  if ( v5[3] < 8uLL )
    v13 = (char *)v5;
  else
    v13 = (char *)*v5;
  return std::wstring::append(v5, v5, (a2 - v13) >> 1, a3);
}
