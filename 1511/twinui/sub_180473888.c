/*
 * XREFs of sub_180473888 @ 0x180473888
 * Callers:
 *     sub_180457400 @ 0x180457400 (sub_180457400.c)
 *     sub_1804583E0 @ 0x1804583E0 (sub_1804583E0.c)
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180473888(__int64 a1)
{
  __int64 result; // rax
  _DWORD v3[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 (__fastcall *v5)(); // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]

  result = 0LL;
  if ( *(_QWORD *)(a1 + 208) )
  {
    if ( !*(_QWORD *)(a1 + 216) )
    {
      v3[1] = 0;
      v3[3] = 0;
      v3[2] = 1056964608;
      v3[0] = 40;
      v6 = a1;
      v4 = 1LL;
      v5 = sub_180473D70;
      result = CreateAction(v3);
      *(_QWORD *)(a1 + 216) = result;
    }
  }
  return result;
}
