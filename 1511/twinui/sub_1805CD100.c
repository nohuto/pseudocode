/*
 * XREFs of sub_1805CD100 @ 0x1805CD100
 * Callers:
 *     <none>
 * Callees:
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 *     sub_1805CCBA8 @ 0x1805CCBA8 (sub_1805CCBA8.c)
 *     sub_1805CD6B0 @ 0x1805CD6B0 (sub_1805CD6B0.c)
 *     sub_1805CDA24 @ 0x1805CDA24 (sub_1805CDA24.c)
 */

int __fastcall sub_1805CD100(_QWORD *a1)
{
  int result; // eax
  void *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_18038E75C(*(_QWORD *)(a1[2] + 16LL), &v4) >= 0 && (int)sub_1805CCBA8(v4, &v5) >= 0 )
    sub_1805CD6B0(v5, a1[1]);
  result = sub_1805CDA24(a1[1]);
  v3 = (void *)a1[3];
  if ( v3 )
    return SetEvent(v3);
  return result;
}
