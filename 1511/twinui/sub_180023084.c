/*
 * XREFs of sub_180023084 @ 0x180023084
 * Callers:
 *     sub_180021F98 @ 0x180021F98 (sub_180021F98.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_18024A10C @ 0x18024A10C (sub_18024A10C.c)
 *     sub_1804BA5D0 @ 0x1804BA5D0 (sub_1804BA5D0.c)
 *     sub_18056113C @ 0x18056113C (sub_18056113C.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 */

HSTRING_HEADER *__fastcall sub_180023084(HSTRING_HEADER *hstringHeader, const WCHAR **a2)
{
  unsigned __int64 v3; // rax
  const WCHAR *v4; // rdx

  v3 = -1LL;
  hstringHeader[1].Reserved.Reserved1 = 0LL;
  v4 = *a2;
  do
    ++v3;
  while ( v4[v3] );
  if ( v3 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x1801ABEA3LL);
  }
  sub_1800AD4D8(hstringHeader, v4);
  return hstringHeader;
}
