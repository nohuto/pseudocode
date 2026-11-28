/*
 * XREFs of sub_1803D6974 @ 0x1803D6974
 * Callers:
 *     sub_1803D6A60 @ 0x1803D6A60 (sub_1803D6A60.c)
 *     sub_1803D8F88 @ 0x1803D8F88 (sub_1803D8F88.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 */

__int64 __fastcall sub_1803D6974(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v8; // rbx
  __int64 result; // rax

  sub_1800CE5C0((__int64 *)(a1 + 8), a2);
  v8 = a1 + 16;
  result = v8 + 48;
  while ( v8 != result )
  {
    if ( !*(_QWORD *)v8 )
    {
      sub_180008134((__int64 *)v8, a3);
      sub_180008134((__int64 *)(v8 + 8), a4);
      result = a5;
      *(_DWORD *)(v8 + 16) = a5;
      return result;
    }
    v8 += 24LL;
  }
  return result;
}
