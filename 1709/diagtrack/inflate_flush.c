/*
 * XREFs of inflate_flush @ 0x18014FF74
 * Callers:
 *     inflate_blocks @ 0x18014F50C (inflate_blocks.c)
 *     inflate_codes @ 0x180150760 (inflate_codes.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall inflate_flush(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // rdi
  unsigned int v4; // r14d
  unsigned __int64 v5; // rbx
  char *v7; // r15
  unsigned int v9; // eax
  size_t v10; // rbx
  __int64 (__fastcall *v11)(_QWORD, char *, _QWORD); // rax
  int v12; // eax
  char *v13; // rax
  char *v14; // r15
  char *v15; // rdi
  char *v16; // rdi
  unsigned int v17; // eax
  size_t v18; // rbx
  __int64 (__fastcall *v19)(_QWORD, char *, _QWORD); // rax
  int v20; // eax
  __int64 result; // rax

  v3 = *(char **)(a1 + 80);
  v4 = a3;
  v5 = *(_QWORD *)(a1 + 88);
  v7 = *(char **)(a2 + 16);
  if ( (unsigned __int64)v3 > v5 )
    v5 = *(_QWORD *)(a1 + 72);
  v9 = *(_DWORD *)(a2 + 24);
  v10 = (unsigned int)(v5 - (_DWORD)v3);
  if ( (unsigned int)v10 > v9 )
    v10 = v9;
  if ( (_DWORD)v10 && a3 == -5 )
    v4 = 0;
  *(_DWORD *)(a2 + 28) += v10;
  *(_DWORD *)(a2 + 24) = v9 - v10;
  v11 = *(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 96);
  if ( v11 )
  {
    v12 = v11(*(unsigned int *)(a1 + 104), v3, (unsigned int)v10);
    *(_DWORD *)(a1 + 104) = v12;
    *(_DWORD *)(a2 + 76) = v12;
  }
  memcpy_0(v7, v3, v10);
  v13 = *(char **)(a1 + 72);
  v14 = &v7[v10];
  v15 = &v3[v10];
  if ( v15 == v13 )
  {
    v16 = *(char **)(a1 + 64);
    if ( *(char **)(a1 + 88) == v13 )
      *(_QWORD *)(a1 + 88) = v16;
    v17 = *(_DWORD *)(a2 + 24);
    v18 = (unsigned int)(*(_DWORD *)(a1 + 88) - (_DWORD)v16);
    if ( (unsigned int)v18 > v17 )
      v18 = v17;
    if ( (_DWORD)v18 && v4 == -5 )
      v4 = 0;
    *(_DWORD *)(a2 + 28) += v18;
    *(_DWORD *)(a2 + 24) = v17 - v18;
    v19 = *(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 96);
    if ( v19 )
    {
      v20 = v19(*(unsigned int *)(a1 + 104), v16, (unsigned int)v18);
      *(_DWORD *)(a1 + 104) = v20;
      *(_DWORD *)(a2 + 76) = v20;
    }
    memcpy_0(v14, v16, v18);
    v14 += v18;
    v15 = &v16[v18];
  }
  result = v4;
  *(_QWORD *)(a2 + 16) = v14;
  *(_QWORD *)(a1 + 80) = v15;
  return result;
}
