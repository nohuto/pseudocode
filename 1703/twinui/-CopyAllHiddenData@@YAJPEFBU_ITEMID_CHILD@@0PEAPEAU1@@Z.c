/*
 * XREFs of ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801C6AA0
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801C6758 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801BBDF0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801BBE50 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801C9A4C (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x18026CC10 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CopyAllHiddenData(
        const _ITEMID_CHILD *sourceChildId,
        const _ITEMID_CHILD *targetChildId,
        _ITEMID_CHILD **targetChildIdWithHidden)
{
  const _HIDDENITEMID *HiddenID; // rsi
  const _HIDDENITEMID *v7; // r12
  _ITEMID_CHILD *v8; // rbx
  int v9; // r8d
  HRESULT v10; // edi
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v11; // rax
  _ITEMIDLIST *pRaw; // r14
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // r15
  _ITEMIDLIST *Myptr; // rcx
  _ITEMID_CHILD *v15; // rax
  _ITEMID_CHILD *v16; // rcx
  _ITEMID_CHILD *v17; // rax
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > idlistNew; // [rsp+80h] [rbp+40h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > childIdWithHidden; // [rsp+90h] [rbp+50h]

  *targetChildIdWithHidden = 0LL;
  HiddenID = ILFindFirstHiddenID(sourceChildId);
  v7 = (const _HIDDENITEMID *)((char *)sourceChildId + sourceChildId->mkid.cb);
  v8 = (_ITEMID_CHILD *)ILCloneFirst(targetChildId);
  childIdWithHidden._Myptr = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0xEEu, "internal\\shell\\private\\inc\\hiddenproperties.h", -2147024882);
    goto LABEL_18;
  }
  if ( !HiddenID )
  {
LABEL_17:
    v17 = v8;
    v8 = 0LL;
    *targetChildIdWithHidden = v17;
    v10 = 0;
    goto LABEL_18;
  }
  while ( ILFindHiddenIDOn(v8, HiddenID->id, v9) )
  {
LABEL_13:
    HiddenID = ILNextHidden(HiddenID, v7);
    if ( !HiddenID )
      goto LABEL_17;
  }
  idlistNew._Myptr = 0LL;
  v11 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          &result,
          (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&idlistNew);
  v10 = ILCloneWithHiddenID(v8, HiddenID, (_ITEMIDLIST_RELATIVE **)&v11->pRaw);
  if ( result.replace )
  {
    pRaw = result.pRaw;
    wrapper = result.wrapper;
    Myptr = result.wrapper->_Myptr;
    if ( result.pRaw != result.wrapper->_Myptr )
    {
      if ( Myptr )
        CoTaskMemFree(Myptr);
      wrapper->_Myptr = pRaw;
    }
  }
  if ( v10 >= 0 )
  {
    v15 = idlistNew._Myptr;
    v16 = v8;
    idlistNew._Myptr = v8;
    v8 = v15;
    childIdWithHidden._Myptr = v15;
    if ( v16 )
      CoTaskMemFree((LPVOID)v16);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xF5u,
    "internal\\shell\\private\\inc\\hiddenproperties.h",
    v10);
  if ( idlistNew._Myptr )
    CoTaskMemFree((LPVOID)idlistNew._Myptr);
LABEL_18:
  if ( v8 )
    CoTaskMemFree((LPVOID)v8);
  return (unsigned int)v10;
}
