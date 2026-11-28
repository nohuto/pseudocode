/*
 * XREFs of ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x180485BD4
 * Callers:
 *     ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x180485270 (-Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z @ 0x1802B8730 (-GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z.c)
 */

HRESULT __fastcall CSFStorageEnum::_PidlToSTATSTG(
        struct IShellFolder2 **this,
        const struct _ITEMID_CHILD *a2,
        struct tagSTATSTG *a3)
{
  HRESULT result; // eax
  _BYTE v7[4]; // [rsp+30h] [rbp-278h] BYREF
  FILETIME v8; // [rsp+34h] [rbp-274h]
  FILETIME v9; // [rsp+3Ch] [rbp-26Ch]
  FILETIME v10; // [rsp+44h] [rbp-264h]
  DWORD v11; // [rsp+4Ch] [rbp-25Ch]
  DWORD v12; // [rsp+50h] [rbp-258h]
  WCHAR psz[274]; // [rsp+5Ch] [rbp-24Ch] BYREF

  memset_0(a3, 0, sizeof(struct tagSTATSTG));
  result = GetBytesProperty(this[2], a2, &PKEY_FindData, v7, 0x250u);
  if ( result >= 0 )
  {
    a3->atime = v9;
    a3->ctime = v8;
    a3->mtime = v10;
    a3->cbSize.HighPart = v11;
    a3->cbSize.LowPart = v12;
    a3->type = 2 - ((v7[0] & 0x10) != 0);
    return SHStrDupW(psz, &a3->pwcsName);
  }
  return result;
}
