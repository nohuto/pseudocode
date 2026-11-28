/*
 * XREFs of sub_1804A0FF0 @ 0x1804A0FF0
 * Callers:
 *     sub_1804A0290 @ 0x1804A0290 (sub_1804A0290.c)
 * Callees:
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A0FF0(__int64 a1)
{
  int v1; // ebx
  unsigned int v3; // esi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF
  LPITEMIDLIST v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 100) != *(_DWORD *)(a1 + 104) )
  {
    v1 = sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced");
    if ( v1 >= 0 )
    {
      *(_DWORD *)(a1 + 100) = *(_DWORD *)(a1 + 104);
      if ( SHGetKnownFolderIDList(&stru_1806A9800, 0x4000u, 0LL, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
      if ( SHGetKnownFolderIDList(&stru_1806A9730, 0x4000u, 0LL, &v6) >= 0 )
      {
        SHChangeNotify(4096, 0, v6, 0LL);
        CoTaskMemFree(v6);
      }
    }
  }
  v3 = *(_DWORD *)(a1 + 112);
  if ( *(_DWORD *)(a1 + 108) != v3 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 104LL))(
                           *(_QWORD *)(a1 + 80),
                           v3);
  return (unsigned int)v1;
}
