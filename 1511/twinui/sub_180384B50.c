/*
 * XREFs of sub_180384B50 @ 0x180384B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180384ADC @ 0x180384ADC (sub_180384ADC.c)
 *     sub_18038B504 @ 0x18038B504 (sub_18038B504.c)
 */

__int64 __fastcall sub_180384B50(__int64 a1, int a2, int a3, int a4)
{
  _QWORD *v4; // rbx
  __int64 *v6; // rcx

  v4 = (_QWORD *)(a1 + 296);
  v6 = *(__int64 **)(a1 + 296);
  if ( v6 )
  {
    sub_180384ADC(v6);
    *v4 = 0LL;
  }
  return sub_18038B504(*(_QWORD *)(a1 + 24), a2, a3, *(_DWORD *)(a1 + 288), a4, *(_DWORD *)(a1 + 132), (__int64)v4);
}
