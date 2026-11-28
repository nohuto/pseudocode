/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801A4238
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801A3EF8 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x180199600 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x180199654 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801996B4 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801A71BC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CopyAllMissingSupplementalHiddenData(
        const _ITEMID_CHILD *sourceChildId,
        const _ITEMID_CHILD *targetChildId,
        _ITEMID_CHILD **targetChildIdWithHidden)
{
  const _HIDDENITEMID *HiddenID; // rsi
  const _HIDDENITEMID *v7; // r12
  _ITEMIDLIST_RELATIVE *v8; // rbx
  int v9; // r8d
  HRESULT v10; // edi
  IDLHID id; // edx
  _ITEMIDLIST_RELATIVE *v12; // rcx
  _ITEMID_CHILD *v13; // rax
  _ITEMIDLIST_RELATIVE *ppidl; // [rsp+30h] [rbp-10h] BYREF
  char v16; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  _ITEMIDLIST_RELATIVE *idlistNew; // [rsp+80h] [rbp+40h]

  *targetChildIdWithHidden = 0LL;
  HiddenID = ILFindFirstHiddenID(sourceChildId);
  v7 = (const _HIDDENITEMID *)((char *)sourceChildId + sourceChildId->mkid.cb);
  v8 = (_ITEMIDLIST_RELATIVE *)ILCloneFirst(targetChildId);
  if ( !v8 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xEEu,
      "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
      -2147024882);
    goto LABEL_17;
  }
  if ( !HiddenID )
  {
LABEL_16:
    v13 = (_ITEMID_CHILD *)v8;
    v8 = 0LL;
    *targetChildIdWithHidden = v13;
    v10 = 0;
    goto LABEL_17;
  }
  while ( 1 )
  {
    id = HiddenID->id;
    if ( id != IDLHID_HIGHATTRIBUTE && !ILFindHiddenIDOn(v8, id, v9) )
      break;
LABEL_12:
    HiddenID = ILNextHidden(HiddenID, v7);
    if ( !HiddenID )
      goto LABEL_16;
  }
  idlistNew = 0LL;
  ppidl = 0LL;
  v16 = 1;
  v10 = ILCloneWithHiddenID(v8, HiddenID, &ppidl);
  if ( v16 && ppidl )
    idlistNew = ppidl;
  if ( v10 >= 0 )
  {
    v12 = v8;
    v8 = idlistNew;
    if ( v12 )
      CoTaskMemFree(v12);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xF6u,
    "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
    v10);
  if ( idlistNew )
    CoTaskMemFree(idlistNew);
LABEL_17:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v10;
}
