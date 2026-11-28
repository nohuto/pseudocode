/*
 * XREFs of sub_180369724 @ 0x180369724
 * Callers:
 *     sub_180369380 @ 0x180369380 (sub_180369380.c)
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 *     sub_18036E6CC @ 0x18036E6CC (sub_18036E6CC.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 *     sub_18037FF18 @ 0x18037FF18 (sub_18037FF18.c)
 * Callees:
 *     sub_1802FAE88 @ 0x1802FAE88 (sub_1802FAE88.c)
 */

__int64 __fastcall sub_180369724(__int64 a1, wchar_t **a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16) && (v5 = (_DWORD *)sub_1802FAE88(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a2), *v5 == 1) )
    *a3 = v5[4];
  else
    return (unsigned int)-2147319765;
  return v3;
}
