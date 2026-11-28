/*
 * XREFs of sub_18021C450 @ 0x18021C450
 * Callers:
 *     sub_180219F9C @ 0x180219F9C (sub_180219F9C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_18054C290 @ 0x18054C290 (sub_18054C290.c)
 *     sub_18054C3D8 @ 0x18054C3D8 (sub_18054C3D8.c)
 */

__int64 __fastcall sub_18021C450(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  UINT nIconSize; // ebx
  int v7; // eax
  int v8; // eax
  int v9; // r9d
  int v10; // r8d
  HICON phiconLarge; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+48h] [rbp-C0h] BYREF
  int v14[132]; // [rsp+258h] [rbp+150h] BYREF

  *a3 = 0LL;
  phiconLarge = 0LL;
  result = sub_18004C07C(pszIconFile, 260LL, a2);
  if ( (int)result >= 0 )
  {
    if ( (nIconSize = sub_18021A914(32),
          v7 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v7, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = sub_18004C07C(pszIconFile, 260LL, a2), (int)result >= 0)
      && (result = SHExpandEnvironmentStringsW(pszIconFile, v14, 260LL), (int)result >= 0)
      && (v8 = sub_18021A914(32), result = sub_18054C290(0, (int)v14, v8, v9, &phiconLarge), (int)result >= 0)
      && phiconLarge )
    {
      v12[0] = sub_18021A914(32);
      v12[1] = sub_18021A914(32);
      return sub_18054C3D8((_DWORD)phiconLarge, 0, v10, (unsigned int)v12, (__int64)a3);
    }
  }
  return result;
}
