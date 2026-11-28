/*
 * XREFs of sub_1800C60FC @ 0x1800C60FC
 * Callers:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 *     sub_1800C4FC8 @ 0x1800C4FC8 (sub_1800C4FC8.c)
 * Callees:
 *     sub_1800C6190 @ 0x1800C6190 (sub_1800C6190.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C60FC(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v3 = 0LL;
  v9 = 0LL;
  if ( !a1 )
  {
    v7 = 174LL;
LABEL_12:
    v4 = -2147467261;
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", 2147500035LL);
    goto LABEL_5;
  }
  if ( !a2 )
  {
    v7 = 175LL;
    goto LABEL_12;
  }
  v4 = sub_1800C6190(&v9, &v10);
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
LABEL_4:
    v3 = v9;
    goto LABEL_5;
  }
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 179LL, "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", (unsigned int)v4);
    goto LABEL_4;
  }
  v6 = v9;
  v3 = 0LL;
  v9 = 0LL;
  *a1 = v6;
  v4 = 0;
LABEL_5:
  if ( v3 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
