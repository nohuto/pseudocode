/*
 * XREFs of sub_18039FCE0 @ 0x18039FCE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 *     sub_1803A0160 @ 0x1803A0160 (sub_1803A0160.c)
 *     sub_1803A02D8 @ 0x1803A02D8 (sub_1803A02D8.c)
 */

__int64 __fastcall sub_18039FCE0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *),
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v10; // ecx

  v5 = a5;
  *a5 = 0LL;
  if ( (unsigned __int8)sub_1803A0160(a1, a2, a4) )
  {
    return (unsigned int)sub_1803A02D8(a1, a2, a3, a4);
  }
  else
  {
    v10 = sub_18039F8E0(a1, a2, a3, &a5);
    if ( v10 >= 0 )
      *v5 = a5;
  }
  return (unsigned int)v10;
}
