/*
 * XREFs of sub_18004A114 @ 0x18004A114
 * Callers:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_18004A180 @ 0x18004A180 (sub_18004A180.c)
 */

char __fastcall sub_18004A114(int a1, unsigned __int8 a2)
{
  char v4; // bl
  int *Value; // rax
  int v6; // edx
  DWORD dwTlsIndex; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)sub_18004A180(&dwTlsIndex) >= 0 && (Value = (int *)TlsGetValue(dwTlsIndex)) != 0LL )
    v6 = *Value;
  else
    v6 = 0x7FFFFFFF;
  if ( v6 != 0x7FFFFFFF
    && ((v6 - 1) & 0x800000) != 0
    && (a1 == (v6 - 1) >> 24 || a1 == 3)
    && ((a2 ^ (unsigned __int8)(v6 - 1)) & 9) == 0 )
  {
    return 1;
  }
  return v4;
}
