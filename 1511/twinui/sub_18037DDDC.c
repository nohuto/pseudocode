/*
 * XREFs of sub_18037DDDC @ 0x18037DDDC
 * Callers:
 *     sub_180379D50 @ 0x180379D50 (sub_180379D50.c)
 *     sub_18037AA70 @ 0x18037AA70 (sub_18037AA70.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 *     sub_18037B7F0 @ 0x18037B7F0 (sub_18037B7F0.c)
 *     sub_18037C82C @ 0x18037C82C (sub_18037C82C.c)
 *     sub_18037DDBC @ 0x18037DDBC (sub_18037DDBC.c)
 *     sub_18037DDFC @ 0x18037DDFC (sub_18037DDFC.c)
 *     sub_18037E4D8 @ 0x18037E4D8 (sub_18037E4D8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18037DDDC(__int64 a1)
{
  char v1; // dl

  v1 = 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 104) - 1) > 1 || *(_DWORD *)(a1 + 108) )
    return 0;
  return v1;
}
