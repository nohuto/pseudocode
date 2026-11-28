/*
 * XREFs of sub_1804E5280 @ 0x1804E5280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_1804E5280(__int64 a1, char a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  sub_1800CA7D0((__int64 *)(a1 + 80));
  sub_1800CA7D0((__int64 *)(a1 + 72));
  sub_180136840((__int64 *)(a1 + 56));
  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 48);
  if ( v4 )
    sub_18027F8C8(v4);
  *(_DWORD *)(a1 + 44) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
