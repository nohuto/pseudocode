/*
 * XREFs of sub_1801142A0 @ 0x1801142A0
 * Callers:
 *     sub_18000744C @ 0x18000744C (sub_18000744C.c)
 *     sub_18001FB4C @ 0x18001FB4C (sub_18001FB4C.c)
 *     sub_1800295B0 @ 0x1800295B0 (sub_1800295B0.c)
 *     sub_18004096C @ 0x18004096C (sub_18004096C.c)
 *     sub_180040B60 @ 0x180040B60 (sub_180040B60.c)
 *     sub_180040D2C @ 0x180040D2C (sub_180040D2C.c)
 *     sub_1800B6104 @ 0x1800B6104 (sub_1800B6104.c)
 *     sub_1800CB930 @ 0x1800CB930 (sub_1800CB930.c)
 *     sub_18011098C @ 0x18011098C (sub_18011098C.c)
 *     sub_1801166AC @ 0x1801166AC (sub_1801166AC.c)
 *     sub_180121EF8 @ 0x180121EF8 (sub_180121EF8.c)
 *     sub_180135E88 @ 0x180135E88 (sub_180135E88.c)
 *     sub_180284188 @ 0x180284188 (sub_180284188.c)
 *     sub_1803E8EB4 @ 0x1803E8EB4 (sub_1803E8EB4.c)
 *     sub_180509038 @ 0x180509038 (sub_180509038.c)
 *     sub_180509AA4 @ 0x180509AA4 (sub_180509AA4.c)
 *     sub_18050A684 @ 0x18050A684 (sub_18050A684.c)
 *     sub_18050B630 @ 0x18050B630 (sub_18050B630.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801142A0(__int64 a1)
{
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 40) = -2;
  InitializeCriticalSection((LPCRITICAL_SECTION)a1);
  return a1;
}
