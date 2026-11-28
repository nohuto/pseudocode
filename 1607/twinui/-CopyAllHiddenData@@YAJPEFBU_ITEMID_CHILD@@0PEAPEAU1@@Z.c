/*
 * XREFs of ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1802CE104
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1802CDE14 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18004379C (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x1802C3FB0 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1802C400C (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802C4070 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1802D0FF8 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CopyAllHiddenData(const struct _ITEMIDLIST *a1, const ITEMIDLIST *a2, struct _ITEMID_CHILD **a3)
{
  const struct _HIDDENITEMID *HiddenID; // rsi
  const struct _ITEMIDLIST_RELATIVE *v7; // r12
  ITEMIDLIST *v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  void *v11; // r14
  void **v12; // r15
  void *v13; // rcx
  ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rcx
  struct _ITEMID_CHILD *v16; // rax
  void **v18; // [rsp+28h] [rbp-18h] BYREF
  void *v19; // [rsp+30h] [rbp-10h]
  char v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  ITEMIDLIST *v23; // [rsp+90h] [rbp+50h]

  *a3 = 0LL;
  HiddenID = ILFindFirstHiddenID(a1);
  v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a1 + a1->mkid.cb);
  v8 = ILCloneFirst(a2);
  v23 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (__int64)"internal\\shell\\private\\inc\\hiddenproperties.h",
      (const char *)0x8007000ELL);
    goto LABEL_18;
  }
  if ( !HiddenID )
  {
LABEL_17:
    v16 = (struct _ITEMID_CHILD *)v8;
    v8 = 0LL;
    *a3 = v16;
    v9 = 0;
    goto LABEL_18;
  }
  while ( ILFindHiddenIDOn(v8, *((_DWORD *)HiddenID + 1)) )
  {
LABEL_13:
    HiddenID = ILNextHidden(HiddenID, v7);
    if ( !HiddenID )
      goto LABEL_17;
  }
  pv = 0LL;
  v10 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
          (__int64)&v18,
          (__int64)&pv);
  v9 = ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)v8, HiddenID, (struct _ITEMIDLIST_RELATIVE **)(v10 + 8));
  if ( v20 )
  {
    v11 = v19;
    v12 = v18;
    v13 = *v18;
    if ( v19 != *v18 )
    {
      if ( v13 )
        CoTaskMemFree(v13);
      *v12 = v11;
    }
  }
  if ( v9 >= 0 )
  {
    v14 = (ITEMIDLIST *)pv;
    v15 = v8;
    pv = v8;
    v8 = v14;
    v23 = v14;
    if ( v15 )
      CoTaskMemFree(v15);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF5,
    (__int64)"internal\\shell\\private\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v9);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_18:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v9;
}
