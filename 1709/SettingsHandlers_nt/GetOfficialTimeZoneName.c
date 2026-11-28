/*
 * XREFs of GetOfficialTimeZoneName @ 0x1801F27F4
 * Callers:
 *     SetSystemTimeZone @ 0x1801F338C (SetSystemTimeZone.c)
 * Callees:
 *     EnumTimeZones @ 0x1801F2EAC (EnumTimeZones.c)
 */

__int64 __fastcall GetOfficialTimeZoneName(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-38h] BYREF
  _WORD *v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = a1;
  v7 = a2;
  *a3 = 0;
  v4 = 0;
  v5 = a3;
  v6 = 128;
  result = EnumTimeZones(CaseInsensitiveCompareEnumProc, &v4);
  if ( (int)result >= 0 )
    return v4 == 0 ? 0x80004005 : 0;
  return result;
}
