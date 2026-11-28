/*
 * XREFs of ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18027F854
 * Callers:
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x18028D3DC (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 * Callees:
 *     ?GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z @ 0x1801973F0 (-GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18027F80C (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z @ 0x180281A78 (-HasRepeatedFileExtensions@@YAHPEAUIShellItemArray@@@Z.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x18029B910 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x1802C4D38 (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z @ 0x1802C5150 (-SplitFileNameAndExtension@@YAJPEBGKPEAGIPEAPEBG@Z.c)
 */

__int64 __fastcall DoBulkRename(struct IShellItemArray *a1, struct IDataObject *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rsi
  unsigned __int16 *v6; // rdi
  unsigned int v7; // r9d
  int v8; // eax
  HRESULT v9; // ebx
  unsigned int v10; // ebx
  int ppv; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[264]; // [rsp+260h] [rbp+160h] BYREF

  v5 = 0LL;
  v14 = 0LL;
  v6 = a3;
  if ( (unsigned int)GetStartIndexFromUniqueNameTemplate(a3, (int *)&v13) == 1 )
  {
    if ( (unsigned int)HasRepeatedFileExtensions(a1) )
    {
      if ( (int)SplitFileNameAndExtension(v6, 0, v17, v7, (const unsigned __int16 **)&v13) >= 0 )
      {
        LoadNameTemplate(2LL, v16, 260LL);
        v8 = BuildName(v17, v13, v16, 1, ppv, &v14);
        v5 = v14;
        if ( v8 >= 0 )
          v6 = v14;
      }
    }
  }
  v9 = SHCoCreateInstance(0LL, &CLSID_FileOperation, 0LL, &GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8, &v15);
  if ( v9 >= 0 )
  {
    v10 = 2097224;
    if ( a2 && (unsigned int)DataObject_RenameRequiresElevation(a2) )
      v10 = 270532680;
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, v10);
    v9 = (*(__int64 (__fastcall **)(void *, struct IShellItemArray *, unsigned __int16 *))(*(_QWORD *)v15 + 104LL))(
           v15,
           a1,
           v6);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v15 + 168LL))(v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CoTaskMemFree(v5);
  return (unsigned int)v9;
}
