/*
 * XREFs of sub_1802FD348 @ 0x1802FD348
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FCBE0 @ 0x1802FCBE0 (sub_1802FCBE0.c)
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 * Callees:
 *     sub_1802FC590 @ 0x1802FC590 (sub_1802FC590.c)
 *     sub_1802FCD60 @ 0x1802FCD60 (sub_1802FCD60.c)
 */

__int64 __fastcall sub_1802FD348(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  result = sub_1802FC590((_QWORD *)(a1 + 104), &v7, a1, a3);
  if ( (_DWORD)result == -2147319765 )
    return sub_1802FCD60(a1 + 16, (_QWORD *)(a1 + 104), a2, *(_QWORD *)(a1 + 48), a3);
  return result;
}
