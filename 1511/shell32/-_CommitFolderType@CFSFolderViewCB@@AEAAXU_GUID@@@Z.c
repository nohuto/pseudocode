/*
 * XREFs of ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180057788
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x1800575C0 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180057704 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CFSFolderViewCB::_CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR value; // [rsp+38h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a2->Data4;
  if ( v4
    && SHGetViewStatePropertyBag(
         *(LPCITEMIDLIST *)(*((_QWORD *)this + 10) + 432LL),
         L"Shell",
         5u,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         (void **)&propBag) >= 0 )
  {
    if ( (int)SHGetFolderTypeDescription(a2, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v5 + 48LL))(v5, &value) >= 0 )
      {
        PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value);
        CoTaskMemFree((LPVOID)value);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  SafeRelease<IShellItemArray>(*((_QWORD *)this + 10) + 624LL);
}
