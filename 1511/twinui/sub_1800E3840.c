/*
 * XREFs of sub_1800E3840 @ 0x1800E3840
 * Callers:
 *     sub_1800F6360 @ 0x1800F6360 (sub_1800F6360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E1270 @ 0x1800E1270 (sub_1800E1270.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 *     sub_1800E2324 @ 0x1800E2324 (sub_1800E2324.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E3840(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), unsigned int a3)
{
  __int64 v6; // r15
  int v7; // eax
  unsigned int v8; // ebx
  RTL_SRWLOCK *v9; // rbx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *); // rdi
  int v11; // eax
  int v12; // edi
  void (__fastcall *v13)(__int64, int); // rsi
  __int64 (__fastcall *v14)(RTL_SRWLOCK *); // rsi
  int v15; // eax
  __int64 v17; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = 0LL;
  sub_180008184((__int64 *)&v19);
  v6 = a1 - 64;
  v7 = sub_1800E1D20(v6, a2, &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    v17 = 245LL;
LABEL_17:
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v7);
    goto LABEL_11;
  }
  v9 = v19;
  v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v19->Ptr + 3);
  if ( v10 == sub_1800E17D0 )
    v11 = sub_1800E17D0(v19);
  else
    v11 = v10(v19);
  v12 = v11;
  v13 = (void (__fastcall *)(__int64, int))*((_QWORD *)v9->Ptr + 5);
  if ( v13 == sub_1800E1270 )
    sub_1800E1270((__int64)v9, a3);
  else
    v13((__int64)v9, a3);
  sub_1800E2208(v6, a2);
  v14 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v9->Ptr + 3);
  if ( v14 == sub_1800E17D0 )
    v15 = sub_1800E17D0(v9);
  else
    v15 = v14(v9);
  if ( v15 != v12 )
  {
    v7 = sub_1800E2324(v6, (int)a2, v12, v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      v17 = 262LL;
      goto LABEL_17;
    }
  }
  v8 = 0;
LABEL_11:
  sub_180008184((__int64 *)&v19);
  return v8;
}
