/*
 * XREFs of sub_18003DFF0 @ 0x18003DFF0
 * Callers:
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003E510 @ 0x18003E510 (sub_18003E510.c)
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18003DFF0(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int i; // esi
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64); // rdi
  int v17; // eax
  void (__fastcall *v18)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), __int64); // rdi
  __int64 (__fastcall *v19)(_QWORD, void *, _QWORD *); // rdi
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 (__fastcall ***v25)(_QWORD, void *, _QWORD *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v26; // [rsp+28h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v29; // [rsp+80h] [rbp+40h] BYREF
  __int64 v30; // [rsp+98h] [rbp+58h] BYREF

  v27[1] = -2LL;
  *a4 = 0LL;
  v26 = 0LL;
  v8 = *(_QWORD *)(a1 + 64);
  sub_18008C238(&v26);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v26);
  v10 = v9;
  if ( v9 < 0 )
  {
    v22 = 377LL;
LABEL_23:
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v9);
    goto LABEL_20;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 24LL))(v26, &v29);
  v10 = v9;
  if ( v9 < 0 )
  {
    v22 = 380LL;
    goto LABEL_23;
  }
  v25 = 0LL;
  sub_18012B434(&v25);
  v13 = sub_18008C148(v12, v11, &v25);
  v10 = v13;
  if ( v13 < 0 )
  {
    v23 = (unsigned int)v13;
    v24 = 383LL;
  }
  else
  {
    for ( i = 0; i < v29; ++i )
    {
      v30 = 0LL;
      v15 = v26;
      sub_180008184(&v30);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v15 + 32LL))(
             v15,
             i,
             &unk_1805F0E38,
             &v30) >= 0
        && (!a3 || (unsigned __int8)sub_18003E510(v30, a3)) )
      {
        v27[0] = 0LL;
        sub_180008184(v27);
        if ( (int)sub_1800E1D20(a1 - 64, v30, v27) >= 0 )
        {
          v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27[0] + 24LL);
          v17 = v16 == sub_1800E17D0 ? sub_1800E17D0(v27[0]) : v16(v27[0]);
          if ( v17 == a2 )
          {
            v18 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), __int64))(*v25)[5];
            if ( (char *)v18 == (char *)sub_18008BD40 )
              sub_18008BD40(v25, v30);
            else
              v18(v25, v30);
          }
        }
        sub_180008184(v27);
      }
      sub_180008184(&v30);
    }
    v19 = **v25;
    if ( (char *)v19 == (char *)sub_18008BD20 )
      v20 = sub_18008BD20(v25, &unk_1805EF050, a4);
    else
      v20 = v19(v25, &unk_1805EF050, a4);
    v10 = v20;
    if ( v20 >= 0 )
      goto LABEL_19;
    v23 = (unsigned int)v20;
    v24 = 403LL;
  }
  sub_1800E45D0(retaddr, v24, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v23);
LABEL_19:
  sub_18012B434(&v25);
LABEL_20:
  sub_18008C238(&v26);
  return v10;
}
