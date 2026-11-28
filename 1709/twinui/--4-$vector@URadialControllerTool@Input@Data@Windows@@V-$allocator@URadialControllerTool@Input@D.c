/*
 * XREFs of ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802A49F0
 * Callers:
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802A54C4 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180299F6C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x18029A37C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA_N_K@Z @ 0x18029FC8C (-_Buy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inpu.c)
 *     ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x1802A2C0C (-clear@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802A47B0 (--$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V-$allocator@URadialContro.c)
 */

std::vector<Windows::Data::Input::RadialControllerTool> *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::operator=(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        const std::vector<Windows::Data::Input::RadialControllerTool> *_Right)
{
  Windows::Data::Input::RadialControllerTool *Myfirst; // rsi
  Windows::Data::Input::RadialControllerTool *Mylast; // r12
  unsigned __int64 v6; // r9
  Windows::Data::Input::RadialControllerTool *v7; // r13
  Windows::Data::Input::RadialControllerTool *v8; // rbx
  unsigned __int64 v9; // r8
  Windows::Data::Input::RadialControllerTool *v10; // rsi
  Windows::Data::Input::RadialControllerTool *v11; // rax
  Windows::Data::Input::RadialControllerTool *i; // r12
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v13; // r9
  std::_Nonscalar_ptr_iterator_tag v15; // [rsp+20h] [rbp-48h]

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::clear(this);
      return this;
    }
    v6 = Mylast - Myfirst;
    v7 = this->_Mylast;
    v8 = this->_Myfirst;
    v9 = v7 - this->_Myfirst;
    if ( v6 <= v9 )
    {
      while ( Myfirst != Mylast )
        Windows::Data::Input::RadialControllerTool::operator=(v8++, Myfirst++);
      v10 = this->_Mylast;
      while ( v8 != v10 )
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v8++);
      v11 = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
LABEL_15:
      this->_Mylast = v11;
      return this;
    }
    if ( v6 <= this->_Myend - v8 )
    {
      for ( i = &Myfirst[v9]; Myfirst != i; ++Myfirst )
        Windows::Data::Input::RadialControllerTool::operator=(v8++, Myfirst);
      v11 = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
              i,
              _Right->_Mylast,
              this->_Mylast,
              (std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *)v6,
              v15);
      goto LABEL_15;
    }
    if ( v8 )
    {
      for ( ; v8 != v7; ++v8 )
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v8);
      operator delete(this->_Myfirst);
    }
    if ( std::vector<Windows::Data::Input::RadialControllerTool>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v13,
                          v15);
      }
      catch ( ... )
      {
        std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(this);
        throw;
      }
    }
  }
  return this;
}
