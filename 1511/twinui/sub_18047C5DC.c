/*
 * XREFs of sub_18047C5DC @ 0x18047C5DC
 * Callers:
 *     sub_180485F50 @ 0x180485F50 (sub_180485F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047C5DC(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v16; // [rsp+60h] [rbp+30h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF

  v14[1] = -2LL;
  v14[0] = 0LL;
  sub_180008184(v14);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1432))(
         *(_QWORD *)(a1 + 1432),
         &unk_1806CC6F0,
         v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v18 = 0LL;
    v6 = v14[0];
    sub_180008184(&v18);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 216LL))(v6, &v18);
    if ( v7 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
      v5 = v8;
      if ( v8 < 0 )
      {
        sub_1800E45D0((int)retaddr, 806, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v8);
LABEL_16:
        sub_180008184(&v18);
        goto LABEL_17;
      }
      v9 = 0;
      if ( v16 )
      {
        while ( 1 )
        {
          v17 = 0LL;
          v10 = v18;
          sub_180008184(&v17);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v9, &v17);
          v5 = v11;
          if ( v11 < 0 )
            break;
          v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v17);
          v5 = v11;
          if ( v11 < 0 )
          {
            v12 = 812;
            goto LABEL_14;
          }
          sub_180008184(&v17);
          if ( ++v9 >= v16 )
            goto LABEL_15;
        }
        v12 = 811;
LABEL_14:
        sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v11);
        sub_180008184(&v17);
        goto LABEL_16;
      }
    }
    else
    {
      sub_180145174((int)retaddr, 798, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v7);
    }
LABEL_15:
    v5 = 0;
    goto LABEL_16;
  }
  sub_1800E45D0((int)retaddr, 794, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_17:
  sub_180008184(v14);
  return v5;
}
