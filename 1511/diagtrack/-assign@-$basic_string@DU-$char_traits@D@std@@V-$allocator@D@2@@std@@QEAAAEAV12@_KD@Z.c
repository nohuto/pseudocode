/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x18002E018
 * Callers:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18002DFC4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18003F044 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 *__fastcall std::string::assign(__int64 *a1, size_t a2, char a3)
{
  void *v6; // rcx
  bool v7; // cf
  __int64 *v8; // rax
  _BYTE *v10; // rax

  if ( a2 == -1LL )
    JsonThrowLengthError("string too long");
  if ( (unsigned __int8)std::string::_Grow(a1, a2, 0LL) )
  {
    if ( a2 == 1 )
    {
      if ( (unsigned __int64)a1[3] < 0x10 )
        v10 = a1;
      else
        v10 = (_BYTE *)*a1;
      *v10 = a3;
    }
    else
    {
      if ( (unsigned __int64)a1[3] < 0x10 )
        v6 = a1;
      else
        v6 = (void *)*a1;
      memset_0(v6, a3, a2);
    }
    v7 = (unsigned __int64)a1[3] < 0x10;
    a1[2] = a2;
    if ( v7 )
      v8 = a1;
    else
      v8 = (__int64 *)*a1;
    *((_BYTE *)v8 + a2) = 0;
  }
  return a1;
}
