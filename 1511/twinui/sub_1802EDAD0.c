/*
 * XREFs of sub_1802EDAD0 @ 0x1802EDAD0
 * Callers:
 *     sub_1802ED33C @ 0x1802ED33C (sub_1802ED33C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802F1384 @ 0x1802F1384 (sub_1802F1384.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

bool __fastcall sub_1802EDAD0(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rdi
  int v9; // r9d
  __int64 v10; // rdx
  _OWORD *v11; // r8
  _QWORD *v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  unsigned int *v15; // r8
  _OWORD v17[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v17, 0, sizeof(v17));
  v6 = *(_QWORD *)(a1 + 8);
  DWORD2(v17[1]) = a3;
  **(_DWORD **)a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))(**(_QWORD **)(v6 + 96) + 32LL))(
                      *(_QWORD *)(v6 + 96),
                      a2,
                      v17);
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = sub_1802F1384(*(_QWORD *)(a1 + 8), a2, (char *)v17 + 8, &v17[1]);
  if ( **(int **)a1 >= 0 )
  {
    v8 = *(_QWORD **)(a1 + 16);
    v9 = 0;
    v10 = v8[1];
    if ( v10 != v8[3] || (v9 = sub_1803FF020(*(_QWORD *)(a1 + 16), v10 + 1, v7, 0LL), v9 >= 0) )
    {
      ++v8[1];
      v11 = (_OWORD *)(32LL * v8[1] + *v8 - 32LL);
      if ( v11 )
      {
        *v11 = v17[0];
        v11[1] = v17[1];
      }
    }
    **(_DWORD **)a1 = v9;
  }
  if ( **(int **)a1 >= 0 )
    **(_DWORD **)a1 = sub_1802EDD78(*(_QWORD *)(a1 + 8) + 144LL);
  if ( **(int **)a1 >= 0 )
  {
    v12 = *(_QWORD **)(a1 + 24);
    v13 = 0;
    v14 = v12[1];
    if ( v14 != v12[3] || (v13 = sub_1805C9B7C(*(_QWORD *)(a1 + 24), v14 + 1), v13 >= 0) )
    {
      v15 = (unsigned int *)(*v12 + 4 * v12[1]++);
      if ( v15 )
        *v15 = a2;
    }
    **(_DWORD **)a1 = v13;
  }
  return **(_DWORD **)a1 >= 0;
}
