/*
 * XREFs of sub_1802CEA14 @ 0x1802CEA14
 * Callers:
 *     sub_1802CEA60 @ 0x1802CEA60 (sub_1802CEA60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802CEA14(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_18066E968;
  *(_QWORD *)(a1 + 8) = off_18066E9E8;
  *(_QWORD *)(a1 + 16) = off_18066EA08;
  result = sub_180008184((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 28) = -1073741823;
  return result;
}
