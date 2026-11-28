/*
 * XREFs of sub_180113D68 @ 0x180113D68
 * Callers:
 *     sub_1800C3EA0 @ 0x1800C3EA0 (sub_1800C3EA0.c)
 *     sub_1802B4B18 @ 0x1802B4B18 (sub_1802B4B18.c)
 *     sub_18047B824 @ 0x18047B824 (sub_18047B824.c)
 *     sub_180484E30 @ 0x180484E30 (sub_180484E30.c)
 *     sub_1804DDE94 @ 0x1804DDE94 (sub_1804DDE94.c)
 *     sub_180570E9C @ 0x180570E9C (sub_180570E9C.c)
 *     sub_180571168 @ 0x180571168 (sub_180571168.c)
 * Callees:
 *     sub_180145B48 @ 0x180145B48 (sub_180145B48.c)
 */

__int64 __fastcall sub_180113D68(__int64 a1, const WCHAR *a2, UINT32 a3)
{
  unsigned __int32 v4; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsCreateString(a2, a3, &string);
  return sub_180145B48(v4, string, a1);
}
