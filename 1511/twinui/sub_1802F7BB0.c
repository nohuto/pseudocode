/*
 * XREFs of sub_1802F7BB0 @ 0x1802F7BB0
 * Callers:
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1802F802C @ 0x1802F802C (sub_1802F802C.c)
 *     sub_1802F8770 @ 0x1802F8770 (sub_1802F8770.c)
 *     sub_1802FA2B0 @ 0x1802FA2B0 (sub_1802FA2B0.c)
 *     sub_1802FB1B4 @ 0x1802FB1B4 (sub_1802FB1B4.c)
 *     sub_1802FB228 @ 0x1802FB228 (sub_1802FB228.c)
 *     sub_1803313DC @ 0x1803313DC (sub_1803313DC.c)
 */

__int64 __fastcall sub_1802F7BB0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v9; // eax
  int v10; // ebx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, __int64, int *); // rdi
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = a2;
  v4 = *(_QWORD *)(a1 + 24);
  v14 = 0LL;
  sub_180008184(&v14);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 120LL))(v4, a2, &v14);
  v17 = 7;
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64, int *))sub_1802F8770(a1);
    v10 = (**v11)(v11, a2, v14, &v17);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v10 = sub_1802F802C(a1, v17, &v16);
      if ( v10 >= 0 )
      {
        v10 = sub_1802FB1B4(a2, (unsigned int)v17, &v15);
        if ( v10 >= 0 )
        {
          v10 = sub_1803313DC(a1 + 136, v12, &v18, &v15);
          if ( v10 < 0 )
          {
LABEL_8:
            sub_1802FB228(v15);
            goto LABEL_9;
          }
          v10 = sub_1802FA2B0(v16, v14, v15, a3, a4);
          if ( v10 < 0 )
          {
            sub_1802F71C4(a1 + 136, (__int64)&v18);
            goto LABEL_8;
          }
        }
      }
    }
  }
LABEL_9:
  sub_180008184(&v14);
  return (unsigned int)v10;
}
