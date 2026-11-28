/*
 * XREFs of sub_180487B54 @ 0x180487B54
 * Callers:
 *     sub_180461860 @ 0x180461860 (sub_180461860.c)
 *     sub_180487030 @ 0x180487030 (sub_180487030.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804875CC @ 0x1804875CC (sub_1804875CC.c)
 *     sub_180488340 @ 0x180488340 (sub_180488340.c)
 *     sub_18055808C @ 0x18055808C (sub_18055808C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180487B54(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  UINT cbData; // eax
  LSTATUS v7; // eax
  LPITEMIDLIST v8; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[40]; // [rsp+58h] [rbp-B0h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  sub_1804875CC(v12, (char)a2);
  hKey[0] = 0LL;
  if ( (int)sub_180488340(a1, v4, hKey) < 0 )
  {
    v5 = sub_18055808C(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), a2);
  }
  else
  {
    ppidl = 0LL;
    v5 = SHGetIDListFromObject(a2, &ppidl);
    if ( v5 >= 0 )
    {
      cbData = ILGetSize(ppidl);
      v7 = RegSetValueExW(hKey[0], L"LastLocation", 0, 3u, (const BYTE *)ppidl, cbData);
      v5 = v7;
      if ( v7 > 0 )
        v5 = (unsigned __int16)v7 | 0x80070000;
    }
    v8 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v8);
  }
  sub_18010D850((__int64)v12, v5);
  sub_1800B1F58(hKey);
  v12[0] = off_180694D98;
  sub_18010D270((__int64)v12);
  sub_18010D448((__int64)v12);
  return (unsigned int)v5;
}
