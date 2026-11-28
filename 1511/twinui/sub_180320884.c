/*
 * XREFs of sub_180320884 @ 0x180320884
 * Callers:
 *     __multtenpow12_0 @ 0x180314D60 (__multtenpow12_0.c)
 *     sub_1804A66CC @ 0x1804A66CC (sub_1804A66CC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180320884(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 4;
  return EtwEventWrite(RegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
