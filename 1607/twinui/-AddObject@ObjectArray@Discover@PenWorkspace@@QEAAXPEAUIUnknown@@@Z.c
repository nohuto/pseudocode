/*
 * XREFs of ?AddObject@ObjectArray@Discover@PenWorkspace@@QEAAXPEAUIUnknown@@@Z @ 0x1804539EC
 * Callers:
 *     ??$MakeAndInitialize@VObjectArray@Discover@PenWorkspace@@V123@AEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVObjectArray@Discover@PenWorkspace@@AEAV?$vector@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIDiscoverRecentItem@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x18045306C (--$MakeAndInitialize@VObjectArray@Discover@PenWorkspace@@V123@AEAV-$vector@V-$ComPtr@UIDiscoverR.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180454694 (-_Reserve@-$vector@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUnknown@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PenWorkspace::Discover::ObjectArray::AddObject(
        PenWorkspace::Discover::ObjectArray *this,
        struct IUnknown *a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  CDCompAbstractThumbnail **v7; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CDCompAbstractThumbnail *v10; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    v10 = (CDCompAbstractThumbnail *)a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v10);
    v3 = *((_QWORD *)this + 6);
    if ( (unsigned __int64)&v10 >= v3 || *((_QWORD *)this + 5) > (unsigned __int64)&v10 )
    {
      if ( v3 == *((_QWORD *)this + 7) )
        std::vector<Microsoft::WRL::ComPtr<IUnknown>>::_Reserve((char *)this + 40);
      v7 = (CDCompAbstractThumbnail **)*((_QWORD *)this + 6);
      if ( v7 )
      {
        *v7 = 0LL;
        if ( v7 != &v10 )
        {
          *v7 = v10;
          v10 = 0LL;
        }
      }
    }
    else
    {
      v4 = ((__int64)&v10 - *((_QWORD *)this + 5)) >> 3;
      if ( v3 == *((_QWORD *)this + 7) )
        std::vector<Microsoft::WRL::ComPtr<IUnknown>>::_Reserve((char *)this + 40);
      v5 = (_QWORD *)(*((_QWORD *)this + 5) + 8 * v4);
      v6 = (_QWORD *)*((_QWORD *)this + 6);
      if ( v6 )
      {
        *v6 = 0LL;
        if ( v6 != v5 )
        {
          *v6 = *v5;
          *v5 = 0LL;
        }
      }
    }
    *((_QWORD *)this + 6) += 8LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ObjectArray.h",
      v8);
  }
}
