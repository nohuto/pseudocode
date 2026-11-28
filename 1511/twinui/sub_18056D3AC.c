/*
 * XREFs of sub_18056D3AC @ 0x18056D3AC
 * Callers:
 *     sub_18056D440 @ 0x18056D440 (sub_18056D440.c)
 *     sub_18056D550 @ 0x18056D550 (sub_18056D550.c)
 *     sub_18056DB24 @ 0x18056DB24 (sub_18056DB24.c)
 *     sub_18056DCF0 @ 0x18056DCF0 (sub_18056DCF0.c)
 *     sub_18056DF40 @ 0x18056DF40 (sub_18056DF40.c)
 * Callees:
 *     sub_18057671C @ 0x18057671C (sub_18057671C.c)
 */

__int64 __fastcall sub_18056D3AC(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_18057671C(0LL);
  return v3;
}
