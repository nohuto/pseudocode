/*
 * XREFs of sub_180312A20 @ 0x180312A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180317C04 @ 0x180317C04 (sub_180317C04.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 *     sub_18031DEA4 @ 0x18031DEA4 (sub_18031DEA4.c)
 */

__int64 __fastcall sub_180312A20(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  unsigned int v7; // esi
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 8;
  if ( sub_18030546C(a1 - 8) )
  {
    v9 = a2;
    sub_180317C04(v3, a2, &v9);
    v7 = v9;
    if ( v9 != *(_DWORD *)(a1 + 372) )
    {
      sub_18031DEA4(v3, 0LL);
      *(_DWORD *)(a1 + 372) = v7;
    }
    if ( a3 || DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL))) )
      sub_18031D6A0(v3);
  }
  return 0LL;
}
