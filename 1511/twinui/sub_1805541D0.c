/*
 * XREFs of sub_1805541D0 @ 0x1805541D0
 * Callers:
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 * Callees:
 *     sub_180567DD0 @ 0x180567DD0 (sub_180567DD0.c)
 */

__int64 __fastcall sub_1805541D0(__int64 a1, __int64 a2)
{
  int v4; // esi

  v4 = sub_180567DD0();
  if ( v4 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 184), *(IUnknown **)(a2 + 40));
    *(_DWORD *)(a1 + 192) = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a1 + 196) = *(_DWORD *)(a2 + 52);
    *(_QWORD *)(a1 + 208) = *(_QWORD *)(a2 + 64);
  }
  return (unsigned int)v4;
}
