/*
 * XREFs of sub_1C0005D04 @ 0x1C0005D04
 * Callers:
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0005D04(__int64 a1, int a2, _QWORD *a3)
{
  ULONG_PTR v3; // rbx
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v7; // esi
  __int64 v8; // rdx
  ULONG_PTR v9; // r15
  __int64 *i; // rdi
  int v11; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v13; // rbx
  __int64 **v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  int v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3);
  a3[1] = a3;
  *a3 = a3;
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  sub_1C0017368(a1, &v18);
  v9 = v3 + 4592;
  for ( i = *(__int64 **)(v3 + 4592); i != (__int64 *)v9; i = (__int64 *)*i )
  {
    v11 = *((_DWORD *)i + 24);
    if ( ((v11 - 2) & 0xFFFFFFFA) != 0 || v11 == 6 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x70627375u);
      v13 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v7 = -1073741670;
        break;
      }
      sub_1C0023700(PoolWithTag, 0LL, 72LL);
      v13[3] = i;
      *((_DWORD *)v13 + 4) = 1718767685;
      v13[4] = 0LL;
      *((_DWORD *)v13 + 10) = 1164866898;
      v13[6] = CurrentThread;
      v14 = (__int64 **)i[65];
      if ( *v14 != i + 64 )
        __fastfail(3u);
      *v13 = i + 64;
      v13[1] = v14;
      *v14 = v13;
      i[65] = (__int64)v13;
      v15 = v13 + 7;
      v16 = (_QWORD *)a3[1];
      if ( (_QWORD *)*v16 != a3 )
        __fastfail(3u);
      *v15 = a3;
      v15[1] = v16;
      *v16 = v15;
      a3[1] = v15;
    }
  }
  LOBYTE(v8) = v18;
  sub_1C0017330(a1, v8);
  return v7;
}
