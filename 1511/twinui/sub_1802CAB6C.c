/*
 * XREFs of sub_1802CAB6C @ 0x1802CAB6C
 * Callers:
 *     sub_1802CAB00 @ 0x1802CAB00 (sub_1802CAB00.c)
 *     sub_1802CAC70 @ 0x1802CAC70 (sub_1802CAC70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1802C8F10 @ 0x1802C8F10 (sub_1802C8F10.c)
 *     sub_18054B0F0 @ 0x18054B0F0 (sub_18054B0F0.c)
 */

int __fastcall sub_1802CAB6C(__int64 a1)
{
  struct __ExceptionPtr **v2; // rdi

  *(_QWORD *)a1 = off_18066E4A8;
  v2 = (struct __ExceptionPtr **)(a1 + 72);
  *(_QWORD *)(a1 + 8) = off_18069F9E0;
  *(_QWORD *)(a1 + 16) = off_1806805D8;
  *(_QWORD *)(a1 + 24) = off_18066A240;
  *(_QWORD *)(a1 + 32) = off_18069F5F0;
  sub_1802C8F10((struct __ExceptionPtr **)(a1 + 72));
  sub_180008184((__int64 *)(a1 + 152));
  sub_180008184((__int64 *)(a1 + 144));
  sub_180008184((__int64 *)(a1 + 136));
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  sub_1800D9E60((__int64 *)(a1 + 80));
  if ( *v2 && !(unsigned __int8)sub_18054B0F0() )
    sub_1802C8F10(v2);
  return sub_1800CBDF4(a1);
}
