/*
 * XREFs of sub_18016FF60 @ 0x18016FF60
 * Callers:
 *     sub_18015B3E0 @ 0x18015B3E0 (sub_18015B3E0.c)
 *     sub_18015B3F0 @ 0x18015B3F0 (sub_18015B3F0.c)
 *     sub_18015B400 @ 0x18015B400 (sub_18015B400.c)
 *     sub_18015B410 @ 0x18015B410 (sub_18015B410.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016FF60(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 40));
}
