/*
 * XREFs of ?FoundItem@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803A41C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1803A487C (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x1803A4CB8 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 *     GetUInt64Property @ 0x18055FE90 (GetUInt64Property.c)
 */

__int64 __fastcall CFolderInfoTip::FoundItem(CFolderInfoTip *this, struct IShellFolder *a2, ITEMIDLIST *a3)
{
  unsigned int v6; // r9d
  __int64 v8; // [rsp+30h] [rbp-248h] BYREF
  unsigned int v9[2]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-238h] BYREF

  ++*((_DWORD *)this + 13);
  if ( *((_DWORD *)this + 15) == 1 )
  {
    v9[0] = 0;
    _GetAttributesFromFolderAndIDList(a2, a3, (struct IBindCtx *)a3, 0x80000, v9);
    if ( v9[0] != 0x80000
      && DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 1LL, v10, 0x104u) >= 0 )
    {
      CFolderInfoTip::_BufferInsert(
        (CFolderInfoTip *)((char *)this - 24),
        (unsigned __int16 *)this + 32,
        (unsigned int *)this + 46,
        v6,
        v10,
        *((_DWORD *)this + 13));
    }
  }
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v8) >= 0 )
  {
    if ( (int)GetUInt64Property(v8, a3, &PKEY_Size, v9) >= 0 )
      *((_QWORD *)this + 5) += *(_QWORD *)v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
