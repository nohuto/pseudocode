/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1800453F0
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180045310 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180045310.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x1800CF6D4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z.c)
 * Callees:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18002F260 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800528E0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, char *a3, unsigned __int64 a4)
{
  _QWORD *v6; // rbx
  unsigned __int64 v7; // rdx
  char *v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  const void *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r8
  void *v16; // rcx
  bool v17; // cf
  _QWORD *v18; // rax
  char *v20; // rax
  _WORD *v21; // rax

  v6 = Src;
  if ( !a3 )
    goto LABEL_8;
  v7 = Src[3];
  v8 = v7 < 8 ? (char *)Src : (char *)*Src;
  if ( a3 < v8 )
    goto LABEL_8;
  if ( v7 >= 8 )
    Src = (_QWORD *)*Src;
  if ( (char *)Src + 2 * v6[2] <= a3 )
  {
LABEL_8:
    v9 = v6[2];
    if ( -1 - v9 <= a4 )
      JsonThrowLengthError("string too long");
    if ( !a4 )
      return v6;
    v10 = v9 + a4;
    if ( v9 + a4 > 0x7FFFFFFFFFFFFFFELL )
      JsonThrowLengthError("string too long");
    v11 = v6[3];
    if ( v11 >= v10 )
    {
      if ( v10 )
        goto LABEL_13;
      v6[2] = 0LL;
      if ( v11 < 8 )
        v21 = v6;
      else
        v21 = (_WORD *)*v6;
      *v21 = 0;
    }
    else
    {
      std::wstring::_Copy(v6);
      if ( v10 )
      {
LABEL_13:
        v12 = v6[3];
        if ( v12 < 8 )
          v13 = v6;
        else
          v13 = (const void *)*v6;
        if ( v12 < 8 )
          v14 = v6;
        else
          v14 = (_QWORD *)*v6;
        v15 = v6[2];
        if ( v15 )
          memmove((char *)v14 + 2 * a4, v13, 2 * v15);
        if ( v6[3] < 8uLL )
          v16 = v6;
        else
          v16 = (void *)*v6;
        if ( a4 )
          memcpy_0(v16, a3, 2 * a4);
        v17 = v6[3] < 8uLL;
        v6[2] = v10;
        if ( v17 )
          v18 = v6;
        else
          v18 = (_QWORD *)*v6;
        *((_WORD *)v18 + v10) = 0;
      }
    }
    return v6;
  }
  if ( v7 < 8 )
    v20 = (char *)v6;
  else
    v20 = (char *)*v6;
  return std::wstring::insert(v6, v7, v6, (a3 - v20) >> 1, a4);
}
