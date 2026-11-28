/*
 * XREFs of ?RuntimeClassInitialize@ViewWrapperBase@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z @ 0x18011C244
 * Callers:
 *     ?RuntimeClassInitialize@LegacyViewWrapper@@QEAAJIPEAUIUnknown@@PEBG1W4ViewLifetimePolicy@1@PEAVViewEventDispatcher@@@Z @ 0x1800CB398 (-RuntimeClassInitialize@LegacyViewWrapper@@QEAAJIPEAUIUnknown@@PEBG1W4ViewLifetimePolicy@1@PEAVV.c)
 *     ?RuntimeClassInitialize@UAPViewWrapper@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z @ 0x1801268B0 (-RuntimeClassInitialize@UAPViewWrapper@@QEAAJIPEAUIUnknown@@PEBG1PEAVViewEventDispatcher@@@Z.c)
 * Callees:
 *     ?_Reset@?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z @ 0x1800BC740 (-_Reset@-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXAEBV12@@Z.c)
 *     ?_Tidy@?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXXZ @ 0x1800BC794 (-_Tidy@-$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@IEAAXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$ViewWrapperCreated@AEAIAEAPEBGAEAPEBG@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEBG1@Z @ 0x180189E34 (--$ViewWrapperCreated@AEAIAEAPEBGAEAPEBG@ViewManagerInteropTraceLogging@@SAXAEAIAEAPEBG1@Z.c)
 *     ??4?$ComPtr@VViewEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVViewEventDispatcher@@@Z @ 0x180191710 (--4-$ComPtr@VViewEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@PEAVViewEventDispatcher@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ViewWrapperBase::RuntimeClassInitialize(
        ViewWrapperBase *this,
        int a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        struct ViewEventDispatcher *a6)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // ebx
  int v11; // edi
  _QWORD v13[5]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v15; // [rsp+88h] [rbp+28h] BYREF
  const unsigned __int16 *v16; // [rsp+98h] [rbp+38h] BYREF

  v16 = a4;
  v15 = a2;
  *((_DWORD *)this + 29) = a2;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(
    (CPenWorkspaceExperienceManager **)this + 20,
    (CPenWorkspaceExperienceManager *)a3);
  Microsoft::WRL::ComPtr<ViewEventDispatcher>::operator=((char *)this + 136, a6);
  v13[0] = &std::_Func_impl<std::_Callable_obj<_lambda_50b3f89cea81ac99891e676c02ace6a0_,0>,std::allocator<std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  v13[1] = this;
  v13[3] = v13;
  if ( (_QWORD *)((char *)this + 296) != v13 )
  {
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)this + 296,
      v8);
    std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
      (__int64)this + 296,
      (__int64)v13);
  }
  std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((__int64)v13, v8);
  std::_Func_class<void,bool,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((__int64)v13, v9);
  v10 = -2147467261;
  if ( a4 )
    v11 = Windows::Internal::String::_InitializeHelper((ViewWrapperBase *)((char *)this + 120), a4);
  else
    v11 = -2147467261;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  else
  {
    if ( a5 )
      v10 = Windows::Internal::String::_InitializeHelper((ViewWrapperBase *)((char *)this + 128), a5);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewwrapperbase.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    else
    {
      ViewManagerInteropTraceLogging::ViewWrapperCreated<unsigned int &,unsigned short const * &,unsigned short const * &>(
        &v15,
        &v16,
        &a5);
      return 0LL;
    }
  }
}
