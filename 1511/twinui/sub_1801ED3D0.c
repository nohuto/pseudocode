/*
 * XREFs of sub_1801ED3D0 @ 0x1801ED3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801ECF30 @ 0x1801ECF30 (sub_1801ECF30.c)
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 */

__int64 __fastcall sub_1801ED3D0(__int64 (__fastcall ***a1)(_QWORD, __int128 *, __int64 *))
{
  int v2; // ebx
  PCWSTR pszPath; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+60h] [rbp+20h] BYREF

  pszPath = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_1800C57DC((__int64)&pszPath);
  v5 = -1LL;
  v6 = -1LL;
  v2 = sub_1801ECF30(a1, &pszPath);
  if ( v2 >= 0 )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v2 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F5EB8, &ppv);
    if ( v2 >= 0 )
      v2 = sub_1801ED8B4(pszPath);
    sub_180008184((__int64 *)&ppv);
  }
  sub_1800C57DC((__int64)&pszPath);
  return (unsigned int)v2;
}
