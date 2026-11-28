/*
 * XREFs of sub_180440DD8 @ 0x180440DD8
 * Callers:
 *     sub_1804408E0 @ 0x1804408E0 (sub_1804408E0.c)
 *     sub_180441B60 @ 0x180441B60 (sub_180441B60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180440DD8(__int64 a1)
{
  __int64 v1; // rsi
  volatile signed __int32 **v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  __int64 v6; // rdi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+18h]

  v1 = a1 + 72;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v9 = 0LL;
    v11 = &v10;
    v2 = (volatile signed __int32 **)sub_180034DFC(&v10, (_QWORD *)(a1 + 32));
    v3 = sub_18043ECE4(v2, &v9);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 211;
LABEL_6:
      sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\apptoapp\\pickerbasketbase.h", v3);
      sub_180008184(&v9);
      return v4;
    }
    v6 = v9;
    sub_1800C57DC(v1);
    *(_QWORD *)(v1 + 8) = -1LL;
    *(_QWORD *)(v1 + 16) = -1LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 232LL))(v6, v1);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 212;
      goto LABEL_6;
    }
    sub_180008184(&v9);
  }
  return 0LL;
}
