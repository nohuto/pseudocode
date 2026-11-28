/*
 * XREFs of ?_Reallocate@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18036D9E8
 * Callers:
 *     ?_Reserve@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18036DADC (-_Reserve@-$vector@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUnknown@@@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18036C58C (--$_Uninit_move@PEAV-$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@V-$allocator@V-$ComPtr@UIUnknown.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<IUnknown>>::_Reallocate(
        std::vector<Microsoft::WRL::ComPtr<IUnknown>> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<Microsoft::WRL::ComPtr<IUnknown> > > *a4)
{
  Microsoft::WRL::ComPtr<IUnknown> *v6; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *Mylast; // r12
  Microsoft::WRL::ComPtr<IUnknown> *Myfirst; // rsi
  __int64 v9; // r15
  Microsoft::WRL::ComPtr<IUnknown> *v10; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v11; // [rsp+28h] [rbp-30h]
  Microsoft::WRL::ComPtr<IUnknown> *v12; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v12 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = (Microsoft::WRL::ComPtr<IUnknown> *)operator new(8 * _Count), (v12 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<Microsoft::WRL::ComPtr<IUnknown> *,Microsoft::WRL::ComPtr<IUnknown> *,std::allocator<Microsoft::WRL::ComPtr<IUnknown>>,Microsoft::WRL::ComPtr<IUnknown>>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v10,
      v11);
  }
  catch ( ... )
  {
    operator delete(v12);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    while ( Myfirst != Mylast )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(Myfirst++);
    operator delete(this->_Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
