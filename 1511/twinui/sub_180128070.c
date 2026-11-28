/*
 * XREFs of sub_180128070 @ 0x180128070
 * Callers:
 *     sub_180128060 @ 0x180128060 (sub_180128060.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180128164 @ 0x180128164 (sub_180128164.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

__int64 __fastcall sub_180128070(__int64 **a1)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  v2 = sub_180128164(*a1, &v13);
  v3 = v2;
  if ( v2 < 0 )
  {
    v10 = v2;
    v11 = 544;
    goto LABEL_14;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, *(unsigned int *)a1[1], *a1[2]);
  if ( v4 >= 0 )
  {
    v5 = **a1;
    v6 = *a1[3];
    v7 = *a1[4];
    sub_1800BFE68(&v14, &SRWLock);
    if ( qword_180761480 == v7
      && (v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 72LL))(v6, v5), v3 = v8, v8 < 0) )
    {
      sub_1800E45D0((int)retaddr, 1566, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v8);
      sub_180133920(&v14);
    }
    else
    {
      sub_180133920(&v14);
      v3 = 0;
    }
    if ( v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_8;
    }
    v10 = v3;
    v11 = 553;
LABEL_14:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v10);
    goto LABEL_8;
  }
  v3 = -2147467263;
  if ( v4 != -2147467263 )
    v3 = sub_1801E60AC(retaddr, 551LL, "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", (unsigned int)v4);
LABEL_8:
  sub_180008184(&v13);
  return (unsigned int)v3;
}
