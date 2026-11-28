/*
 * XREFs of sub_1801ECA40 @ 0x1801ECA40
 * Callers:
 *     sub_18015AD40 @ 0x18015AD40 (sub_18015AD40.c)
 *     sub_18015AD50 @ 0x18015AD50 (sub_18015AD50.c)
 *     sub_18015AD60 @ 0x18015AD60 (sub_18015AD60.c)
 *     sub_18015AD70 @ 0x18015AD70 (sub_18015AD70.c)
 *     sub_18015AD80 @ 0x18015AD80 (sub_18015AD80.c)
 *     sub_18015AD90 @ 0x18015AD90 (sub_18015AD90.c)
 *     sub_18015ADA0 @ 0x18015ADA0 (sub_18015ADA0.c)
 *     sub_18015ADB0 @ 0x18015ADB0 (sub_18015ADB0.c)
 *     sub_18015ADC0 @ 0x18015ADC0 (sub_18015ADC0.c)
 *     sub_18015ADD0 @ 0x18015ADD0 (sub_18015ADD0.c)
 *     sub_18015ADE0 @ 0x18015ADE0 (sub_18015ADE0.c)
 *     sub_18015ADF0 @ 0x18015ADF0 (sub_18015ADF0.c)
 *     sub_18015AE00 @ 0x18015AE00 (sub_18015AE00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801ECA40(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 224);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 224), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
