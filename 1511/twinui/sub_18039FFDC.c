/*
 * XREFs of sub_18039FFDC @ 0x18039FFDC
 * Callers:
 *     sub_18039F7C0 @ 0x18039F7C0 (sub_18039F7C0.c)
 *     sub_18039FC80 @ 0x18039FC80 (sub_18039FC80.c)
 *     sub_18039FE80 @ 0x18039FE80 (sub_18039FE80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18039FFDC(__int64 a1, int a2)
{
  int result; // eax
  __int64 v4; // rdi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rsi

  result = a2;
  v4 = 3LL * a2;
  if ( (*(_DWORD *)(a1 + 24LL * a2 + 56) & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (*(_DWORD *)(a1 + 8 * v4 + 56) & 0x10000000) != 0 )
        v5 = *(_QWORD *)(a1 + 8 * v4 + 64);
      else
        v5 = a1 + 64 + 8 * v4;
      v6 = *(DirectUI::Element **)(v5 + 8LL * ((*(_DWORD *)(a1 + 8 * v4 + 56) & 0xFFFFFFFu) - 1));
      *(_DWORD *)(a1 + 8 * v4 + 56) ^= (*(_DWORD *)(a1 + 8 * v4 + 56) ^ (*(_DWORD *)(a1 + 8 * v4 + 56) - 1)) & 0xFFFFFFF;
      result = DirectUI::Element::Destroy(v6, 0);
    }
    while ( (*(_DWORD *)(a1 + 8 * v4 + 56) & 0xFFFFFFF) != 0 );
  }
  return result;
}
