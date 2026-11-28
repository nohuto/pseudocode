/*
 * XREFs of ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x180045D70
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z @ 0x180045B70 (-RealMessage@CFSFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z @ 0x180045EC8 (-OnGetFolderType@CFSFolderViewCB@@AEAAJKPEAU_GUID@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800437A0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180043910 (-GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSFolderViewCB::CommitFolderType(CFSFolderViewCB *this, struct _GUID *a2)
{
  __int64 v4; // rax
  const ITEMIDLIST *v5; // rax
  __int64 (__fastcall *v6)(const WCHAR *, unsigned __int16 **); // rax
  int CanonicalName; // eax
  void (*v8)(void); // rax
  LPCWSTR value[2]; // [rsp+30h] [rbp-30h] BYREF
  CFolderTypeDescription *v10; // [rsp+40h] [rbp-20h] BYREF
  IPropertyBag *propBag; // [rsp+48h] [rbp-18h] BYREF

  v4 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&a2->Data1 )
    v4 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)a2->Data4;
  if ( v4 )
  {
    v5 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10));
    if ( SHGetViewStatePropertyBag(v5, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0 )
    {
      *(struct _GUID *)value = *a2;
      if ( (int)_GetOrCreateFolderTypeDescription(
                  (struct _GUID *)value,
                  &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                  (void **)&v10) >= 0 )
      {
        v6 = *(__int64 (__fastcall **)(const WCHAR *, unsigned __int16 **))(*(_QWORD *)v10 + 48LL);
        if ( v6 == CFolderTypeDescription::GetCanonicalName )
          CanonicalName = CFolderTypeDescription::GetCanonicalName((const WCHAR *)v10, (unsigned __int16 **)value);
        else
          CanonicalName = v6((const WCHAR *)v10, (unsigned __int16 **)value);
        if ( CanonicalName >= 0 )
        {
          PSPropertyBag_WriteStr(propBag, L"SniffedFolderType", value[0]);
          CoTaskMemFree((LPVOID)value[0]);
        }
        v8 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
        if ( (char *)v8 == (char *)CFolderTypeDescription::Release )
          CFolderTypeDescription::Release(v10);
        else
          v8();
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 168LL))(*((_QWORD *)this + 10));
}
