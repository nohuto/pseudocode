/*
 * XREFs of ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x1804CE674
 * Callers:
 *     _lambda_3deb4ce6cabefd1711534afb604daca8_::operator() @ 0x1804CE2F4 (_lambda_3deb4ce6cabefd1711534afb604daca8_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18030CF20 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x1804CE53C (--R-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ.c)
 */

__int64 __fastcall CommitTDLItemWithRetry(
        wistd::function<long __cdecl(void)> *fnCommit,
        wistd::function<long __cdecl(void)> *fnRequeryItemAndApplyChanges)
{
  int v2; // ebx
  DWORD v5; // esi
  HRESULT v6; // eax
  _BOOL8 v7; // rdx
  unsigned int v8; // edi
  HRESULT v9; // eax
  _BOOL8 v10; // rdx
  _BOOL8 v11; // rdx
  _BOOL8 v12; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  v5 = 10;
  while ( 1 )
  {
    v6 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(fnCommit);
    v8 = v6;
    if ( v6 >= 0 )
      break;
    if ( v2 >= 5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x92u,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        v6);
      break;
    }
    if ( ++v2 >= 2 )
    {
      Sleep(v5);
      v5 += 50;
    }
    v9 = wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(fnRequeryItemAndApplyChanges);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Fu,
        "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        v9);
      break;
    }
  }
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    fnCommit,
    v7);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    fnCommit,
    v10);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    fnRequeryItemAndApplyChanges,
    v11);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    fnRequeryItemAndApplyChanges,
    v12);
  return v8;
}
