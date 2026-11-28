/*
 * XREFs of ?_CreateStackedIDList@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B468C
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1802B0400 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802B8E14 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802B435C (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 */

__int64 __fastcall CDefView::_CreateStackedIDList(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v3; // rsi
  int v5; // eax
  IUnknown *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 68);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v3 + 192LL))(
             *((_QWORD *)this + 68),
             a2,
             a3);
  v5 = *((_DWORD *)this + 278);
  v7 = (IUnknown *)*((_QWORD *)this + 91);
  v9 = *((_OWORD *)this + 26);
  LODWORD(v8) = v5;
  return CDefView::_CreateSearchOnAnyFolder((__int64)this, v7, &v9, (__int64)a2, v8, a3);
}
