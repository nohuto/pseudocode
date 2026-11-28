/*
 * XREFs of sub_180053460 @ 0x180053460
 * Callers:
 *     sub_180052BE0 @ 0x180052BE0 (sub_180052BE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180053008 @ 0x180053008 (sub_180053008.c)
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180053460(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  _BYTE Parameter[48]; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+68h] [rbp+10h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  v6 = (**a2)(a2, &unk_18060E1B8, &v14);
  if ( v6 >= 0 )
  {
    sub_18013F7D8(Parameter);
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v13);
    v6 = v7;
    if ( v7 < 0 )
    {
      v10 = 419LL;
    }
    else
    {
      if ( v13 )
      {
        if ( v13 == 4 )
        {
          v6 = sub_180053008(a1);
          if ( v6 == -2147023728 )
          {
            v6 = -2147023728;
            goto LABEL_6;
          }
          if ( v6 < 0 )
          {
            v9 = (unsigned int)v6;
            v10 = 432LL;
LABEL_16:
            sub_1800E45D0(retaddr, v10, "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp", v9);
            goto LABEL_6;
          }
        }
LABEL_5:
        v6 = 0;
LABEL_6:
        sub_18013F888(Parameter);
        goto LABEL_7;
      }
      v7 = sub_1800530F4(a1, (__int64)a2, a3);
      v6 = v7;
      if ( v7 >= 0 )
        goto LABEL_5;
      v10 = 424LL;
    }
    v9 = (unsigned int)v7;
    goto LABEL_16;
  }
LABEL_7:
  sub_180008184(&v14);
  return (unsigned int)v6;
}
