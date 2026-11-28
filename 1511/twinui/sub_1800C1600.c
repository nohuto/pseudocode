/*
 * XREFs of sub_1800C1600 @ 0x1800C1600
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001A80C @ 0x18001A80C (sub_18001A80C.c)
 *     sub_180147BC0 @ 0x180147BC0 (sub_180147BC0.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001B2C0 @ 0x18001B2C0 (sub_18001B2C0.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C1600(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 *v4; // r15
  __int64 *v7; // r13
  int v9; // r12d
  __int64 v10; // rbx
  bool v11; // al
  _QWORD *(__fastcall *v12)(__int64, __int64 *); // rdi
  _QWORD *v13; // rax
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  __int64 v20[8]; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  int v22; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v4 = *(__int64 **)(a1 + 40);
  v7 = &v4[*(_QWORD *)(a1 + 48)];
  if ( v4 == v7 )
    return 0LL;
  v9 = a3 & 1;
  while ( 1 )
  {
    v19 = *v4;
    v10 = v19;
    sub_180007414(&v19);
    v11 = (((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10) - 1) & 0xFFFFFFF9) == 0;
    if ( !v9 && ((a3 & 2) == 0 || v11) && ((a3 & 4) == 0 || !v11) )
      goto LABEL_13;
    v12 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 64LL);
    v13 = v12 == sub_18001B2C0 ? sub_18001B2C0(v10, v20) : v12(v10, v20);
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v13 + 96LL))(*v13, v23, &v22);
    sub_180008184(v20);
    if ( v14 < 0 )
      break;
    if ( v22 )
    {
      v16 = a4[1];
      if ( v16 == a4[3] )
      {
        v14 = sub_180005014(a4, v16 + 1, v15);
        if ( v14 < 0 )
        {
          v18 = 81LL;
          goto LABEL_23;
        }
      }
      v17 = (__int64 *)(*a4 + 8 * a4[1]++);
      if ( v17 )
      {
        *v17 = v10;
        sub_180007414(v17);
      }
    }
LABEL_13:
    sub_1800DA8DC(&v19);
    if ( ++v4 == v7 )
      return 0LL;
  }
  v18 = 78LL;
LABEL_23:
  sub_1800E45D0(retaddr, v18, "shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp", (unsigned int)v14);
  sub_1800DA8DC(&v19);
  return (unsigned int)v14;
}
