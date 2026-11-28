/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18028B710
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18028BA4C (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x18028AE7C (--$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x18028F904 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

std::vector<unsigned char> *__fastcall std::vector<unsigned char>::operator=(
        std::vector<unsigned char> *this,
        const std::vector<unsigned char> *_Right)
{
  unsigned __int8 *Myfirst; // r9
  unsigned __int8 *Mylast; // rdx
  unsigned __int8 *v6; // rcx
  unsigned __int8 *v7; // r10
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rdi
  unsigned __int8 *v10; // rbx
  size_t v11; // rbx

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( Myfirst == Mylast )
    {
      this->_Mylast = this->_Myfirst;
      return this;
    }
    v6 = this->_Myfirst;
    v7 = (unsigned __int8 *)(this->_Mylast - v6);
    if ( Mylast - Myfirst <= (unsigned __int64)v7 )
    {
      std::_Copy_impl<unsigned char *,unsigned char *>(Myfirst, Mylast, v6);
      v8 = &this->_Myfirst[(unsigned __int64)(_Right->_Mylast - _Right->_Myfirst)];
LABEL_8:
      this->_Mylast = v8;
      return this;
    }
    if ( (unsigned __int8 *)(Mylast - Myfirst) <= (unsigned __int8 *)(this->_Myend - v6) )
    {
      v9 = &Myfirst[(_QWORD)v7];
      std::_Copy_impl<unsigned char *,unsigned char *>(Myfirst, &Myfirst[(_QWORD)v7], v6);
      v10 = (unsigned __int8 *)(_Right->_Mylast - v9);
      v8 = (unsigned __int8 *)memmove(this->_Mylast, v9, (size_t)v10) + (_QWORD)v10;
      goto LABEL_8;
    }
    if ( v6 )
      operator delete(v6);
    if ( std::vector<unsigned char>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        v11 = _Right->_Mylast - _Right->_Myfirst;
        this->_Mylast = (unsigned __int8 *)memmove(this->_Myfirst, _Right->_Myfirst, v11) + v11;
      }
      catch ( ... )
      {
        std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
        throw;
      }
    }
  }
  return this;
}
