/*
 * XREFs of sub_180591944 @ 0x180591944
 * Callers:
 *     sub_180591720 @ 0x180591720 (sub_180591720.c)
 *     sub_1805918C0 @ 0x1805918C0 (sub_1805918C0.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 *     sub_18059140C @ 0x18059140C (sub_18059140C.c)
 */

__int64 __fastcall sub_180591944(const WCHAR *a1, const WCHAR *a2, int a3)
{
  const WCHAR *v5; // rsi
  LPVOID v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx

  v5 = sub_18004B48C(a1);
  v6 = sub_1800E8500();
  result = sub_1800C8618((__int64)v6);
  if ( (_BYTE)result )
  {
    sub_1800E8500();
    return sub_18059140C(v8, v5, a2, a3);
  }
  return result;
}
