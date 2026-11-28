/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001CC5C
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18001C6CC (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x180187C90 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 *     ??$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z @ 0x1802A37D8 (--$_Copy_impl@PEAEPEAE@std@@YAPEAEPEAE00@Z.c)
 */

std::vector<unsigned char> *__fastcall std::vector<unsigned char>::operator=(
        std::vector<unsigned char> *this,
        const std::vector<unsigned char> *_Right)
{
  unsigned __int8 *Myfirst; // r9
  unsigned __int8 *Mylast; // rdx
  unsigned __int8 *v7; // rcx
  unsigned __int8 *v8; // r10
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rdi
  unsigned __int8 *v11; // rbx
  size_t v12; // rbx

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( Myfirst == Mylast )
    {
      this->_Mylast = this->_Myfirst;
      return this;
    }
    v7 = this->_Myfirst;
    v8 = (unsigned __int8 *)(this->_Mylast - v7);
    if ( Mylast - Myfirst <= (unsigned __int64)v8 )
    {
      std::_Copy_impl<unsigned char *,unsigned char *>(Myfirst, Mylast, v7);
      v9 = &this->_Myfirst[(unsigned __int64)(_Right->_Mylast - _Right->_Myfirst)];
LABEL_9:
      this->_Mylast = v9;
      return this;
    }
    if ( (unsigned __int8 *)(Mylast - Myfirst) <= (unsigned __int8 *)(this->_Myend - v7) )
    {
      v10 = &Myfirst[(_QWORD)v8];
      std::_Copy_impl<unsigned char *,unsigned char *>(Myfirst, &Myfirst[(_QWORD)v8], v7);
      v11 = (unsigned __int8 *)(_Right->_Mylast - v10);
      v9 = (unsigned __int8 *)memmove(this->_Mylast, v10, (size_t)v11) + (_QWORD)v11;
      goto LABEL_9;
    }
    if ( v7 )
      operator delete(v7);
    if ( std::vector<unsigned char>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        v12 = _Right->_Mylast - _Right->_Myfirst;
        this->_Mylast = (unsigned __int8 *)memmove(this->_Myfirst, _Right->_Myfirst, v12) + v12;
      }
      catch ( ... )
      {
        std::vector<unsigned char>::_Tidy((std::vector<int> *)this);
        throw;
      }
    }
  }
  return this;
}
