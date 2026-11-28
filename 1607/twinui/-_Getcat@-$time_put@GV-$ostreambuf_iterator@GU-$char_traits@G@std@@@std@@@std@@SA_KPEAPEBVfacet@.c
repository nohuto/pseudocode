/*
 * XREFs of ?_Getcat@?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801B6388
 * Callers:
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1801B42F0 (--$use_facet@V-$time_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_W_Gettnames@_Locinfo@std@@QEBA?AV_Timevec@2@XZ @ 0x1801BDD50 (-_W_Gettnames@_Locinfo@std@@QEBA-AV_Timevec@2@XZ.c)
 *     ??0_Locinfo@std@@QEAA@PEBD@Z @ 0x1803739D0 (--0_Locinfo@std@@QEAA@PEBD@Z.c)
 *     ??1_Locinfo@std@@QEAA@XZ @ 0x180374150 (--1_Locinfo@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(
        _QWORD *a1,
        __int64 *a2)
{
  char v4; // si
  _QWORD *v5; // rbx
  __int64 v6; // rax
  const char *v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rax
  _BYTE v11[104]; // [rsp+28h] [rbp-70h] BYREF
  void *Block; // [rsp+A0h] [rbp+8h] BYREF

  v4 = 0;
  LODWORD(Block) = 0;
  if ( a1 && !*a1 )
  {
    v5 = operator new(0x18uLL);
    Block = v5;
    if ( v5 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        v7 = *(const char **)(v6 + 40);
        if ( !v7 )
          v7 = (const char *)(v6 + 48);
      }
      else
      {
        v7 = word_180643C05;
      }
      v8 = std::_Locinfo::_Locinfo((std::_Locinfo *)v11, v7);
      v4 = 1;
      *((_DWORD *)v5 + 2) = 0;
      *v5 = &std::time_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
      v5[2] = 0LL;
      v9 = (_QWORD *)std::_Locinfo::_W_Gettnames(v8, &Block);
      v5[2] = *v9;
      *v9 = 0LL;
      free(Block);
    }
    else
    {
      v5 = 0LL;
    }
    *a1 = v5;
    if ( (v4 & 1) != 0 )
      std::_Locinfo::~_Locinfo((std::_Locinfo *)v11);
  }
  return 5LL;
}
