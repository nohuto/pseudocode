/*
 * XREFs of sub_18044A2B0 @ 0x18044A2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18044A5F4 @ 0x18044A5F4 (sub_18044A5F4.c)
 *     sub_18057F0C4 @ 0x18057F0C4 (sub_18057F0C4.c)
 */

__int64 __fastcall sub_18044A2B0(__int64 a1, __int64 a2)
{
  int v4; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AAB0);
  if ( *(_BYTE *)(a1 + 32) )
  {
    return (unsigned int)-2147483634;
  }
  else if ( *(_DWORD *)(a1 + 120) == 1 || (unsigned __int8)sub_18044A5F4(a1) )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 88));
    v4 = sub_18057F0C4(a1 + 88);
    if ( v4 >= 0 )
      sub_180008134((__int64 *)(a1 + 80), a2);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)v4;
}
