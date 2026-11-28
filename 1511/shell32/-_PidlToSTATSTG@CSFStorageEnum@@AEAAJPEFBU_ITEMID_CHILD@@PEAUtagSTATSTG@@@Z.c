/*
 * XREFs of ?_PidlToSTATSTG@CSFStorageEnum@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagSTATSTG@@@Z @ 0x180468268
 * Callers:
 *     ?Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z @ 0x1804678B0 (-Next@CSFStorageEnum@@UEAAJKPEAUtagSTATSTG@@PEAK@Z.c)
 * Callees:
 *     GetBytesProperty @ 0x18015022C (GetBytesProperty.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HRESULT __fastcall CSFStorageEnum::_PidlToSTATSTG(
        CSFStorageEnum *this,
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
  result = GetBytesProperty(*((_QWORD *)this + 2), (__int64)a2, (__int64)&PKEY_FindData, v7, 0x250u);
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
