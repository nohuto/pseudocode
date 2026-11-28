/*
 * XREFs of sub_18056DA04 @ 0x18056DA04
 * Callers:
 *     sub_18056DA04 @ 0x18056DA04 (sub_18056DA04.c)
 *     sub_18056DB24 @ 0x18056DB24 (sub_18056DB24.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18056DA04 @ 0x18056DA04 (sub_18056DA04.c)
 *     sub_18056DBAC @ 0x18056DBAC (sub_18056DBAC.c)
 */

_UNKNOWN **__fastcall sub_18056DA04(__int64 a1, unsigned int a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  __int64 v7; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 24))(
                              *(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16)),
                              *(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16)),
                              *(_QWORD *)(a1 + 32));
      if ( (int)result > 0 )
      {
        memcpy(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        return (_UNKNOWN **)memcpy(
                              (void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16))),
                              *(const void **)(a1 + 40),
                              *(int *)(a1 + 16));
      }
    }
    else
    {
      v7 = (unsigned int)((int)a3 / 2);
      sub_18056DA04(a1, a2, v7);
      sub_18056DA04(a1, (unsigned int)v7 + a2, a3 - (unsigned int)v7);
      return (_UNKNOWN **)sub_18056DBAC(a1, a2, a3);
    }
  }
  return result;
}
