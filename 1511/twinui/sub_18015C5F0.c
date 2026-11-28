/*
 * XREFs of sub_18015C5F0 @ 0x18015C5F0
 * Callers:
 *     sub_18015C600 @ 0x18015C600 (sub_18015C600.c)
 *     sub_18015C610 @ 0x18015C610 (sub_18015C610.c)
 *     sub_1801604C0 @ 0x1801604C0 (sub_1801604C0.c)
 *     sub_1801604D0 @ 0x1801604D0 (sub_1801604D0.c)
 *     sub_180162CC0 @ 0x180162CC0 (sub_180162CC0.c)
 *     sub_180162CD0 @ 0x180162CD0 (sub_180162CD0.c)
 *     sub_1801665B0 @ 0x1801665B0 (sub_1801665B0.c)
 *     sub_1801665C0 @ 0x1801665C0 (sub_1801665C0.c)
 *     sub_1801668F0 @ 0x1801668F0 (sub_1801668F0.c)
 *     sub_180166C10 @ 0x180166C10 (sub_180166C10.c)
 *     sub_18016DE60 @ 0x18016DE60 (sub_18016DE60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015C5F0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 132));
}
