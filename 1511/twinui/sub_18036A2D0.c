/*
 * XREFs of sub_18036A2D0 @ 0x18036A2D0
 * Callers:
 *     sub_180375930 @ 0x180375930 (sub_180375930.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

__int64 __fastcall sub_18036A2D0(__int64 a1, __int64 a2, int a3, _DWORD *a4, __int64 a5, _QWORD *a6, _DWORD *a7)
{
  _DWORD *v7; // r13
  _QWORD *v8; // rax
  _DWORD *v10; // rbx
  int v12; // ebp
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // rbx
  unsigned int v16; // edi
  unsigned int v17; // eax
  _QWORD *v18; // rcx
  unsigned int v20; // [rsp+58h] [rbp+10h]

  v20 = a2;
  v7 = (_DWORD *)a5;
  v8 = a6;
  v10 = a7;
  *a4 = 0;
  *v7 = 0;
  *v8 = 0LL;
  *v10 = 0;
  if ( a3 == 64 )
  {
    v13 = a1 - 176;
    a5 = 0LL;
    v12 = sub_180370058(a1 - 176, a2, &a5);
    if ( v12 >= 0 && (v14 = a5, (*(_BYTE *)(a5 + 544) & 0x40) != 0) && (*(_BYTE *)(a5 + 556) & 0x40) != 0 )
    {
      *v10 = 1;
      v15 = *(_QWORD *)(a1 - 64);
      v16 = 4 * *(_DWORD *)(v13 + 200) * *(_DWORD *)(v13 + 204);
      v17 = sub_1803705B0(v13, v20);
      memcpy(*(void **)(a1 + 56), (const void *)(v15 + v17 + *(unsigned int *)(v14 + 536)), v16);
    }
    else
    {
      memset(*(void **)(a1 + 56), 0, (unsigned int)(4 * *(_DWORD *)(v13 + 200) * *(_DWORD *)(v13 + 204)));
    }
    v18 = a6;
    *a4 = *(_DWORD *)(a1 + 24);
    *v7 = *(_DWORD *)(a1 + 28);
    *v18 = *(_QWORD *)(a1 + 48);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 8LL))(*(_QWORD *)(a1 + 48));
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v12;
}
