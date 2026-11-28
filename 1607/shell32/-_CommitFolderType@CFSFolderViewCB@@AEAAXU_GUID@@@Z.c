/*
 * XREFs of ?_CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18010A258
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x18010A030 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x1802585DC (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1801034F0 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSFolderViewCB::_CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CFolderTypeDescription *, unsigned __int16 **); // rax
  int CanonicalName; // eax
  void (*v7)(void); // rax
  LPCWSTR value; // [rsp+30h] [rbp-28h] BYREF
  CFolderTypeDescription *v9; // [rsp+38h] [rbp-20h] BYREF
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
    if ( (int)SHGetFolderTypeDescription(a2, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v9) >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CFolderTypeDescription *, unsigned __int16 **))(*(_QWORD *)v9 + 48LL);
      if ( v5 == CFolderTypeDescription::GetCanonicalName )
        CanonicalName = CFolderTypeDescription::GetCanonicalName(v9, (unsigned __int16 **)&value);
      else
        CanonicalName = v5(v9, (unsigned __int16 **)&value);
      if ( CanonicalName >= 0 )
      {
        PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value);
        CoTaskMemFree((LPVOID)value);
      }
      v7 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v7 == (char *)CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v9);
      else
        v7();
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  SafeRelease<IShellItemArray>((__int64 *)(*((_QWORD *)this + 10) + 624LL));
}
