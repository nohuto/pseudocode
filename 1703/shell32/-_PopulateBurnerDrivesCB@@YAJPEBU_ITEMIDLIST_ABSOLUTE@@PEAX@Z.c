/*
 * XREFs of ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1803AA1F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803A9F8C (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     AddCbxItemToComboBoxCallback @ 0x180472CC0 (AddCbxItemToComboBoxCallback.c)
 */

__int64 __fastcall _PopulateBurnerDrivesCB(LPCITEMIDLIST pidl, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  _BYTE v7[556]; // [rsp+20h] [rbp-258h] BYREF
  int v8; // [rsp+24Ch] [rbp-2Ch]

  result = _MakeBurnerDrivesCbxItem((struct CBXITEM *)v7, pidl);
  if ( !(_DWORD)result )
  {
    v4 = a2[2];
    v5 = a2[1];
    v6 = *a2;
    v8 = 17;
    return AddCbxItemToComboBoxCallback(v6, v7, v5, v4);
  }
  return result;
}
