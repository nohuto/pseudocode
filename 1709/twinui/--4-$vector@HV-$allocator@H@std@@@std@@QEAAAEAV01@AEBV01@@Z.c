/*
 * XREFs of ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18029A110
 * Callers:
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A300 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A340 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV?$vector@IV?$allocator@I@std@@@std@@@Z @ 0x18029CFD8 (-GetAppToolsIdCollection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAV-$vector@IV-$allocator@I@std.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x1802A5DE8 (-SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 * Callees:
 *     ??$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z @ 0x180295DFC (--$_Copy_impl@PEAIPEAI@std@@YAPEAIPEAI00@Z.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x18029FC14 (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

std::vector<unsigned int> *__fastcall std::vector<int>::operator=(
        std::vector<unsigned int> *this,
        const std::vector<unsigned int> *_Right)
{
  unsigned int *Myfirst; // r10
  unsigned int *Mylast; // rdx
  unsigned __int64 v6; // r8
  unsigned int *v7; // rcx
  unsigned __int64 v8; // r9
  unsigned int *v9; // rdi
  size_t v10; // rbx
  size_t v11; // rbx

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
      v6 = Mylast - Myfirst;
      v7 = this->_Myfirst;
      v8 = this->_Mylast - v7;
      if ( v6 > v8 )
      {
        if ( v6 > this->_Myend - v7 )
        {
          if ( v7 )
            operator delete(v7);
          if ( std::vector<unsigned int>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
          {
            try
            {
              v11 = ((char *)_Right->_Mylast - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFFCuLL;
              this->_Mylast = (unsigned int *)((char *)memmove(this->_Myfirst, _Right->_Myfirst, v11) + v11);
            }
            catch ( ... )
            {
              std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
              throw;
            }
          }
        }
        else
        {
          v9 = &Myfirst[v8];
          std::_Copy_impl<unsigned int *,unsigned int *>(Myfirst, v9, v7);
          v10 = ((char *)_Right->_Mylast - (char *)v9) & 0xFFFFFFFFFFFFFFFCuLL;
          this->_Mylast = (unsigned int *)((char *)memmove(this->_Mylast, v9, v10) + v10);
        }
      }
      else
      {
        std::_Copy_impl<unsigned int *,unsigned int *>(Myfirst, Mylast, v7);
        this->_Mylast = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
      }
    }
  }
  return this;
}
