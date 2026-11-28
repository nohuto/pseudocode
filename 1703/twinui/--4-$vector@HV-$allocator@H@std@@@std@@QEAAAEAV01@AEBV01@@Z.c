/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001EECC
 * Callers:
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180018008 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18001F098 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802D18A8 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x1802BB7B8 (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1802C9AC8 (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

std::vector<int> *__fastcall std::vector<int>::operator=(std::vector<int> *this, const std::vector<int> *_Right)
{
  int *Myfirst; // r10
  int *Mylast; // rdx
  unsigned __int64 v7; // r8
  int *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned int *v10; // rdi
  size_t v11; // rbx
  size_t v12; // rbx

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( Myfirst == Mylast )
    {
      this->_Mylast = this->_Myfirst;
    }
    else
    {
      v7 = Mylast - Myfirst;
      v8 = this->_Myfirst;
      v9 = this->_Mylast - v8;
      if ( v7 > v9 )
      {
        if ( v7 > this->_Myend - v8 )
        {
          if ( v8 )
            operator delete(v8);
          if ( std::vector<unsigned int>::_Buy((std::vector<unsigned int> *)this, _Right->_Mylast - _Right->_Myfirst) )
          {
            try
            {
              v12 = ((char *)_Right->_Mylast - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL;
              this->_Mylast = (int *)((char *)memmove(this->_Myfirst, _Right->_Myfirst, v12) + v12);
            }
            catch ( ... )
            {
              std::vector<unsigned char>::_Tidy(this);
              throw;
            }
          }
        }
        else
        {
          v10 = (unsigned int *)&Myfirst[v9];
          std::_Copy_impl<unsigned int *,unsigned int *>((unsigned int *)Myfirst, v10, (unsigned int *)v8);
          v11 = ((char *)_Right->_Mylast - (char *)v10) & 0xFFFFFFFFFFFFFFFCuLL;
          this->_Mylast = (int *)((char *)memmove(this->_Mylast, v10, v11) + v11);
        }
      }
      else
      {
        std::_Copy_impl<unsigned int *,unsigned int *>(
          (unsigned int *)Myfirst,
          (unsigned int *)Mylast,
          (unsigned int *)v8);
        this->_Mylast = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
      }
    }
  }
  return this;
}
