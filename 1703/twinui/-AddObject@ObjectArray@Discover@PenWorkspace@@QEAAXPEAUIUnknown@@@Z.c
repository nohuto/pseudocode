/*
 * XREFs of ?AddObject@ObjectArray@Discover@PenWorkspace@@QEAAXPEAUIUnknown@@@Z @ 0x18036CEBC
 * Callers:
 *     ??$MakeAndInitialize@VObjectArray@Discover@PenWorkspace@@V123@AEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVObjectArray@Discover@PenWorkspace@@AEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18036C434 (--$MakeAndInitialize@VObjectArray@Discover@PenWorkspace@@V123@AEAV-$vector@V-$ComPtr@UIDiscoverR.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18036DADC (-_Reserve@-$vector@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUnknown@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PenWorkspace::Discover::ObjectArray::AddObject(
        PenWorkspace::Discover::ObjectArray *this,
        IUnknown *punk)
{
  unsigned __int64 v4; // rdx
  Microsoft::WRL::ComPtr<IUnknown> *Mylast; // rax
  signed __int64 v6; // rdi
  Microsoft::WRL::ComPtr<IUnknown> *v7; // rdx
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rcx
  Microsoft::WRL::ComPtr<IUnknown> *v9; // rax
  const char *v10; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> v12; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v12.ptr_ = punk;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v12);
    Mylast = this->_spunks._Mylast;
    if ( &v12 >= Mylast || this->_spunks._Myfirst > &v12 )
    {
      if ( Mylast == this->_spunks._Myend )
        std::vector<Microsoft::WRL::ComPtr<IUnknown>>::_Reserve(&this->_spunks, v4);
      v9 = this->_spunks._Mylast;
      if ( v9 )
      {
        v9->ptr_ = 0LL;
        if ( v9 != &v12 )
        {
          v9->ptr_ = punk;
          v12.ptr_ = 0LL;
        }
      }
    }
    else
    {
      v6 = &v12 - this->_spunks._Myfirst;
      if ( Mylast == this->_spunks._Myend )
        std::vector<Microsoft::WRL::ComPtr<IUnknown>>::_Reserve(&this->_spunks, v4);
      v7 = &this->_spunks._Myfirst[v6];
      v8 = this->_spunks._Mylast;
      if ( v8 )
      {
        v8->ptr_ = 0LL;
        if ( v8 != v7 )
        {
          v8->ptr_ = v7->ptr_;
          v7->ptr_ = 0LL;
        }
      }
    }
    ++this->_spunks._Mylast;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x21u,
      "shell\\twinui\\penworkspace\\broker\\lib\\ObjectArray.h",
      v10);
  }
}
