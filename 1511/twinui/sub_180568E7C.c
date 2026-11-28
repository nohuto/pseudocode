/*
 * XREFs of sub_180568E7C @ 0x180568E7C
 * Callers:
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 *     sub_180568BB8 @ 0x180568BB8 (sub_180568BB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180568E7C(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 96) )
    *(_DWORD *)(a1 + 96) = (unsigned __int16)GetKeyboardLayout(0);
  return *(unsigned int *)(a1 + 96);
}
