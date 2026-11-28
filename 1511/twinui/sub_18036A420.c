/*
 * XREFs of sub_18036A420 @ 0x18036A420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 *     sub_1803707AC @ 0x1803707AC (sub_1803707AC.c)
 */

__int64 __fastcall sub_18036A420(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int *v7; // r12
  _QWORD *v8; // r14
  _DWORD *v10; // rdi
  __int64 v12; // rbp
  int v13; // r13d
  _QWORD *v14; // r9
  __int64 v15; // rdi
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // eax
  void *v19; // r9
  __int64 v20; // rax
  unsigned int v22; // [rsp+68h] [rbp+10h]

  v22 = a2;
  v7 = a5;
  v8 = a6;
  v10 = a7;
  v12 = a3;
  *a4 = 0;
  *v7 = 0;
  *v8 = 0LL;
  *v10 = 0;
  if ( (v12 & (((unsigned int)v12 & 0xFFFFFF80) - 1LL) & 0x380) == 0 && (a3 & 0x380) != 0 )
  {
    a5 = 0LL;
    v13 = sub_180370058(a1 - 176, a2, &a5);
    if ( (v12 & 0x80) != 0 )
    {
      v14 = *(_QWORD **)(a1 + 112);
    }
    else if ( (v12 & 0x100) != 0 )
    {
      v14 = *(_QWORD **)(a1 + 128);
    }
    else
    {
      v14 = *(_QWORD **)(a1 + 144);
    }
    a6 = v14;
    if ( v13 >= 0 && ((unsigned int)v12 & a5[136]) == (_DWORD)v12 && ((unsigned int)v12 & a5[139]) == (_DWORD)v12 )
    {
      *v10 = 1;
      v15 = *(_QWORD *)(a1 - 64);
      v16 = sub_1803707AC(a1 - 176, (unsigned int)v12);
      v17 = sub_1803705B0(a1 - 176, v22);
      memcpy(a6, (const void *)(v15 + v17 + a5[134]), v16);
    }
    else
    {
      v18 = sub_1803707AC(a1 - 176, (unsigned int)v12);
      memset(v19, 0, v18);
    }
    if ( (v12 & 0x80) != 0 )
    {
      *a4 = *(_DWORD *)(a1 + 64);
      *v7 = *(_DWORD *)(a1 + 68);
      v20 = *(_QWORD *)(a1 + 104);
    }
    else if ( (v12 & 0x100) != 0 )
    {
      *a4 = *(_DWORD *)(a1 + 72);
      *v7 = *(_DWORD *)(a1 + 76);
      v20 = *(_QWORD *)(a1 + 120);
    }
    else
    {
      if ( (v12 & 0x200) == 0 )
      {
LABEL_20:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
        return (unsigned int)v13;
      }
      *a4 = *(_DWORD *)(a1 + 80);
      *v7 = *(_DWORD *)(a1 + 84);
      v20 = *(_QWORD *)(a1 + 136);
    }
    *v8 = v20;
    goto LABEL_20;
  }
  return (unsigned int)-2147024809;
}
