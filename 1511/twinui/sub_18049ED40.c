/*
 * XREFs of sub_18049ED40 @ 0x18049ED40
 * Callers:
 *     sub_18049E190 @ 0x18049E190 (sub_18049E190.c)
 *     sub_18049E7A0 @ 0x18049E7A0 (sub_18049E7A0.c)
 * Callees:
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

void __fastcall sub_18049ED40(__int64 a1, unsigned int a2)
{
  _BYTE v4[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 120) )
  {
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      sub_1801F2170((__int64)v4, *(const wchar_t **)(a1 + 96));
      WinSqmAddToStreamEx(0LL, a2, 1LL, v4, 0);
    }
  }
}
