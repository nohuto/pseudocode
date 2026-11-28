/*
 * XREFs of sub_1803FDCF0 @ 0x1803FDCF0
 * Callers:
 *     sub_1803FDB64 @ 0x1803FDB64 (sub_1803FDB64.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FE6E0 @ 0x1803FE6E0 (sub_1803FE6E0.c)
 *     sub_1803FE820 @ 0x1803FE820 (sub_1803FE820.c)
 *     sub_1803FEB40 @ 0x1803FEB40 (sub_1803FEB40.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_1803FDCF0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = (_QWORD *)(a1 + 8);
  *v4 = *(_QWORD *)(a2 + 8);
  sub_180007414(v4);
  result = a1;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  return result;
}
