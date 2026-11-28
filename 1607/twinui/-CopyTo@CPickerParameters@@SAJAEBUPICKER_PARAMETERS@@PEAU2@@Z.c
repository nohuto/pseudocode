/*
 * XREFs of ?CopyTo@CPickerParameters@@SAJAEBUPICKER_PARAMETERS@@PEAU2@@Z @ 0x18048E014
 * Callers:
 *     ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x18048EF90 (-GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z @ 0x18048AEEC (--$IUnknown_SetT@UIUnknown@@U1@@CPickerParameters@@SAXPEAPEAUIUnknown@@PEAU1@@Z.c)
 */

__int64 __fastcall CPickerParameters::CopyTo(const struct PICKER_PARAMETERS *a1, struct PICKER_PARAMETERS *a2)
{
  __int64 v4; // rsi
  HRESULT v5; // eax
  unsigned __int32 v6; // esi
  __int64 v7; // rdx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *((_DWORD *)a1 + 1);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a1 + 2);
  *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 3);
  *((_OWORD *)a2 + 1) = *((_OWORD *)a1 + 1);
  *((_DWORD *)a2 + 28) = *((_DWORD *)a1 + 28);
  *((_DWORD *)a2 + 29) = *((_DWORD *)a1 + 29);
  *((_DWORD *)a2 + 46) = *((_DWORD *)a1 + 46);
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 4, *((_QWORD *)a1 + 4));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 5, *((_QWORD *)a1 + 5));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 7, *((_QWORD *)a1 + 7));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 8, *((_QWORD *)a1 + 8));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 9, *((_QWORD *)a1 + 9));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 10, *((_QWORD *)a1 + 10));
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 11, *((_QWORD *)a1 + 11));
  v4 = *((_QWORD *)a1 + 13);
  if ( *((_QWORD *)a2 + 13) != v4 )
  {
    SafeRelease<IShellItemArray>((__int64 *)a2 + 13);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *((_QWORD *)a2 + 13) = v4;
    }
  }
  CPickerParameters::IUnknown_SetT<IUnknown,IUnknown>((__int64 *)a2 + 12, *((_QWORD *)a1 + 12));
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 18), (HSTRING *)a2 + 18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 122LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"Shell\\inc\\Picker.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 19), (HSTRING *)a2 + 19);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 123LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 20), (HSTRING *)a2 + 20);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 124LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 21), (HSTRING *)a2 + 21);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 125LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 22), (HSTRING *)a2 + 22);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 126LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 15), (HSTRING *)a2 + 15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 127LL;
    goto LABEL_6;
  }
  v5 = WindowsDuplicateString(*((HSTRING *)a1 + 16), (HSTRING *)a2 + 16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 128LL;
    goto LABEL_6;
  }
  v9 = WindowsDuplicateString(*((HSTRING *)a1 + 17), (HSTRING *)a2 + 17);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x81,
    (__int64)"Shell\\inc\\Picker.h",
    (const char *)(unsigned int)v9);
  return v10;
}
