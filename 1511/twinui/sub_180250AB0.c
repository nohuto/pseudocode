/*
 * XREFs of sub_180250AB0 @ 0x180250AB0
 * Callers:
 *     sub_180237C8C @ 0x180237C8C (sub_180237C8C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 *     sub_1802512B4 @ 0x1802512B4 (sub_1802512B4.c)
 *     sub_18025138C @ 0x18025138C (sub_18025138C.c)
 */

__int64 __fastcall sub_180250AB0(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( (int)sub_1802494BC(
              (__int64)(a1 + 4),
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (__int64)L"DomainFilter") >= 0
    || (result = sub_1800C58B0((__int64)(a1 + 4), (__int64)L".windowssearch.com", 0xFFFFFFFFFFFFFFFFuLL),
        (int)result >= 0) )
  {
    sub_1800C57DC((__int64)(a1 + 7));
    a1[8] = -1LL;
    a1[9] = -1LL;
    result = sub_18025138C(v3, a1 + 7);
    if ( (int)result >= 0 )
    {
      sub_1800C57DC((__int64)(a1 + 10));
      a1[11] = -1LL;
      a1[12] = -1LL;
      return sub_1802512B4(v4, a1 + 10);
    }
  }
  return result;
}
