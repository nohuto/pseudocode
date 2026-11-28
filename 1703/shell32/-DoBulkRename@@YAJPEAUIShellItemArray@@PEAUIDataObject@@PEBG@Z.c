/*
 * XREFs of ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801C0150
 * Callers:
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x1801D3D9C (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1801C00C8 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x1801C2E38 (-HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x1801E3414 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     GetStartIndexFromUniqueNameTemplate @ 0x180203908 (GetStartIndexFromUniqueNameTemplate.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x180214D34 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     SplitFileNameAndExtension @ 0x1802152C4 (SplitFileNameAndExtension.c)
 */

__int64 __fastcall DoBulkRename(struct IShellItemArray *a1, struct IDataObject *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rdi
  int v7; // eax
  HRESULT v8; // ebx
  unsigned int v9; // ebx
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v15[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v16[264]; // [rsp+260h] [rbp+160h] BYREF

  v5 = 0LL;
  v13 = 0LL;
  v6 = a3;
  if ( (unsigned int)GetStartIndexFromUniqueNameTemplate(a3, &v12) == 1 )
  {
    if ( (unsigned int)HasRepeatedFileExtensions(a1) )
    {
      if ( (int)SplitFileNameAndExtension(v6, (__int64)&v12) >= 0 )
      {
        LoadNameTemplate(2LL, v15, 260LL);
        v7 = BuildName(v16, v12, v15, 1, ppv, &v13);
        v5 = v13;
        if ( v7 >= 0 )
          v6 = v13;
      }
    }
  }
  v8 = SHCoCreateInstance(0LL, &CLSID_FileOperation, 0LL, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &v14);
  if ( v8 >= 0 )
  {
    v9 = 2097224;
    if ( a2 && (unsigned int)DataObject_RenameRequiresElevation(a2) )
      v9 = 270532680;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, v9);
    v8 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, unsigned __int16 *))(*(_QWORD *)v14 + 104LL))(
           v14,
           a1,
           v6);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v14 + 168LL))(v14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
