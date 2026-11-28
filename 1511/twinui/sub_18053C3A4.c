/*
 * XREFs of sub_18053C3A4 @ 0x18053C3A4
 * Callers:
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 *     sub_18053BF04 @ 0x18053BF04 (sub_18053BF04.c)
 * Callees:
 *     <none>
 */

__int64 sub_18053C3A4()
{
  unsigned int v0; // ebx
  int v1; // edi
  BOOL v2; // ecx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+24h] [rbp-14h]
  int v6; // [rsp+2Ch] [rbp-Ch]

  v0 = 0;
  v1 = 0;
  v5 = 0LL;
  v6 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v1 = v5 & 1;
  v2 = GetSysColor(5) != 0xFFFFFF;
  if ( v1 )
    LOBYTE(v0) = !v2;
  return v0;
}
