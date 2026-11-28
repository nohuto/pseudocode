/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x1800C659C
 * Callers:
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18002DFF4 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003F044 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

_QWORD *__fastcall std::string::append(_QWORD *a1, size_t a2, char a3)
{
  __int64 v4; // rcx
  size_t v7; // rsi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  bool v11; // cf
  _QWORD *v12; // rax

  v4 = a1[2];
  if ( -1 - v4 <= a2 )
    JsonThrowLengthError("string too long");
  if ( a2 )
  {
    v7 = v4 + a2;
    if ( std::string::_Grow(a1, v4 + a2, 0) )
    {
      v8 = a1[2];
      if ( a2 == 1 )
      {
        if ( a1[3] < 0x10uLL )
          v9 = a1;
        else
          v9 = (_QWORD *)*a1;
        *((_BYTE *)v9 + v8) = a3;
      }
      else
      {
        if ( a1[3] < 0x10uLL )
          v10 = a1;
        else
          v10 = (_QWORD *)*a1;
        memset_0((char *)v10 + v8, a3, a2);
      }
      v11 = a1[3] < 0x10uLL;
      a1[2] = v7;
      if ( v11 )
        v12 = a1;
      else
        v12 = (_QWORD *)*a1;
      *((_BYTE *)v12 + v7) = 0;
    }
  }
  return a1;
}
