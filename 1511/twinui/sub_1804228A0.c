/*
 * XREFs of sub_1804228A0 @ 0x1804228A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18041CF40 @ 0x18041CF40 (sub_18041CF40.c)
 */

__int64 __fastcall sub_1804228A0(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rbx
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 128;
  v5 = (volatile signed __int32 *)(a1 - 128);
  sub_180006B9C(&v5);
  LODWORD(v2) = sub_18041CF40(v2, a2);
  sub_1800B27BC(&v5);
  return (unsigned int)v2;
}
