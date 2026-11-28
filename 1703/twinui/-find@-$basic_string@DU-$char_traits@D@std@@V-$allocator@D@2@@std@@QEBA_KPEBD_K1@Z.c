/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KPEBD_K1@Z @ 0x1802CE228
 * Callers:
 *     ??$upper_bound_from_fstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$ctype@D@2@@detail@io@boost@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@DAEBV?$ctype@D@4@E@Z @ 0x1802C04E0 (--$upper_bound_from_fstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$cty.c)
 *     ?parse@?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@QEAAAEAV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CF114 (-parse@-$basic_format@DU-$char_traits@D@std@@V-$allocator@D@2@@boost@@QEAAAEAV12@AEBV-$basic_str.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::string::find(
        std::string *this,
        const char *_Ptr,
        unsigned __int64 _Off,
        unsigned __int64 a4)
{
  unsigned __int64 Mysize; // rdi
  std::string *v6; // rbx
  size_t v7; // rdi
  std::string *Ptr; // rax
  char *i; // rsi
  _BYTE *v10; // rax
  int v11; // ecx

  Mysize = this->_Mysize;
  v6 = this;
  if ( _Off < Mysize )
  {
    v7 = Mysize - _Off;
    if ( v7 )
    {
      if ( this->_Myres < 0x10 )
        Ptr = this;
      else
        Ptr = (std::string *)this->_Bx._Ptr;
      for ( i = &Ptr->_Bx._Buf[_Off]; v7; i = v10 + 1 )
      {
        v10 = memchr(i, *_Ptr, v7);
        if ( !v10 )
          break;
        if ( *v10 == *_Ptr )
          v11 = 0;
        else
          v11 = *v10 < *_Ptr ? -1 : 1;
        if ( !v11 )
        {
          if ( v6->_Myres >= 0x10 )
            v6 = (std::string *)v6->_Bx._Ptr;
          return v10 - (_BYTE *)v6;
        }
        v7 += i - v10 - 1;
      }
    }
  }
  return -1LL;
}
