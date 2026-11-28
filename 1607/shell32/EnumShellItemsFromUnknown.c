/*
 * XREFs of EnumShellItemsFromUnknown @ 0x1801513A4
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     EnumShellItemsFromHIDADataObject @ 0x18015162C (EnumShellItemsFromHIDADataObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     EnumShellItemsFromHDROPDataObject @ 0x1802A1294 (EnumShellItemsFromHDROPDataObject.c)
 */

__int64 __fastcall EnumShellItemsFromUnknown(IUnknown *punk, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  HRESULT v7; // eax
  HRESULT v8; // eax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_70629033_e363_4a28_a567_0db78006e6d7,
         a2);
  if ( v4 >= 0 )
    return (unsigned int)v4;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v9) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 72LL))(v9, a2);
    v5 = v9;
    v4 = v7;
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    return (unsigned int)v4;
  }
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
         &v11) >= 0 )
  {
    v8 = EnumShellItemsFromEnumFullIdList(v11, a2);
    v5 = v11;
    v4 = v8;
    goto LABEL_8;
  }
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_0000010e_0000_0000_c000_000000000046,
         &v10) >= 0 )
  {
    v4 = EnumShellItemsFromHIDADataObject(v10, a2);
    if ( v4 < 0 )
      v4 = EnumShellItemsFromHDROPDataObject(v10, a2);
    v5 = v10;
    goto LABEL_8;
  }
  v4 = SHGetIDListFromObject(punk, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v9);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 72LL))(v9, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
