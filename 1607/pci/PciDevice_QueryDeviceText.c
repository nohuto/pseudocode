/*
 * XREFs of PciDevice_QueryDeviceText @ 0x1C0032040
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryDeviceText @ 0x1C0032070 (PciQueryDeviceText.c)
 */

__int64 __fastcall PciDevice_QueryDeviceText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  result = PciQueryDeviceText(a3, *(unsigned int *)(a2 + 8), a3, &v5);
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 56) = v5;
  return result;
}
