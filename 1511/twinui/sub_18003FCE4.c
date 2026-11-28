/*
 * XREFs of sub_18003FCE4 @ 0x18003FCE4
 * Callers:
 *     sub_180015C40 @ 0x180015C40 (sub_180015C40.c)
 * Callees:
 *     sub_18003FECC @ 0x18003FECC (sub_18003FECC.c)
 *     sub_180040368 @ 0x180040368 (sub_180040368.c)
 *     sub_180040440 @ 0x180040440 (sub_180040440.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003FCE4(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_180040368(&v11);
  v3 = sub_18003FECC(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 385LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_180040440 )
    v6 = sub_180040440(v11, &unk_1805FD670, a2);
  else
    v6 = v5(v11, &unk_1805FD670, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 386LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_180040368(&v11);
  return v4;
}
