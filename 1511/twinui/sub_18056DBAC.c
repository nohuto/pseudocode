/*
 * XREFs of sub_18056DBAC @ 0x18056DBAC
 * Callers:
 *     sub_18056DA04 @ 0x18056DA04 (sub_18056DA04.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

void *__fastcall sub_18056DBAC(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // ebx
  char *v7; // r12
  int v8; // r13d
  int v9; // r14d
  int v10; // eax
  int v11; // ecx
  void *result; // rax
  int v13; // [rsp+68h] [rbp+10h]
  int v14; // [rsp+70h] [rbp+18h]

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3 / 2;
  v14 = a3 / 2;
  v7 = (char *)(*(_QWORD *)(a1 + 8) + a2 * v5);
  memcpy(*(void **)(a1 + 40), v7, a3 / 2 * v5);
  v8 = 0;
  v13 = v6;
  v9 = 0;
  do
  {
    while ( 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 24))(
              *(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16),
              &v7[v6 * *(_DWORD *)(a1 + 16)],
              *(_QWORD *)(a1 + 32));
      v11 = *(_DWORD *)(a1 + 16);
      if ( v10 > 0 )
        break;
      result = memcpy(&v7[v9 * v11], (const void *)(*(_QWORD *)(a1 + 40) + v8 * v11), v11);
      ++v9;
      if ( ++v8 == v14 )
        return result;
      v6 = v13;
    }
    memmove(&v7[v9 * v11], &v7[v13 * v11], v11);
    v6 = v13 + 1;
    ++v9;
    v13 = v6;
  }
  while ( v6 != a3 );
  return memcpy(
           &v7[v9 * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - v9));
}
