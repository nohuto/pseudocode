/*
 * XREFs of sub_180016B44 @ 0x180016B44
 * Callers:
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     sub_1800C3ABC @ 0x1800C3ABC (sub_1800C3ABC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_180135180 @ 0x180135180 (sub_180135180.c)
 *     sub_1801351B0 @ 0x1801351B0 (sub_1801351B0.c)
 *     sub_180135230 @ 0x180135230 (sub_180135230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180016B44(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(_QWORD, void *, __int64); // rsi
  int v14; // eax
  __int64 (__fastcall *v15)(_QWORD, void *, __int64); // rdi
  int v16; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  _BYTE v20[16]; // [rsp+20h] [rbp-40h] BYREF
  int v21; // [rsp+30h] [rbp-30h] BYREF
  __int64 v22[2]; // [rsp+38h] [rbp-28h] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  __int64 (__fastcall ***v26)(_QWORD, void *, __int64); // [rsp+90h] [rbp+30h] BYREF
  __int64 v27; // [rsp+98h] [rbp+38h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+48h] BYREF

  v3 = *(_QWORD *)(a1 + 296);
  v27 = 0LL;
  sub_18008C238(&v27);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v3 + 56LL);
  if ( (char *)v6 == (char *)sub_18003DFF0 )
    v7 = sub_18003DFF0(v3, 1LL, a2, &v27);
  else
    v7 = v6(v3, 1LL, a2, &v27);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 1638LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v7);
  }
  else
  {
    v26 = 0LL;
    sub_18012B434(&v26);
    v11 = sub_18008C148(v10, v9, &v26);
    v8 = v11;
    if ( v11 < 0 )
    {
      v18 = (unsigned int)v11;
      v19 = 1641LL;
    }
    else
    {
      sub_1801351B0(v20, v27);
      sub_180135230(v20, &v21);
      sub_180135180(v20, &v23);
      while ( v21 != v23 || v22[1] != v24[1] )
      {
        sub_1800C3A70(&v21, &v28);
        v12 = v28;
        if ( (unsigned __int8)sub_180040F30(v28) )
        {
          v13 = (*v26)[5];
          v14 = (char *)v13 == (char *)sub_18008BD40
              ? sub_18008BD40(v26, v12)
              : ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64), __int64))v13)(v26, v12);
          v8 = v14;
          if ( v14 < 0 )
          {
            sub_1800E45D0(
              retaddr,
              1647LL,
              "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
              (unsigned int)v14);
            sub_180008184(&v28);
            sub_180008184(v24);
            sub_180008184(v22);
            sub_18008C238(v20);
            goto LABEL_17;
          }
        }
        sub_180008184(&v28);
        ++v21;
        sub_1800C3ABC(&v21);
      }
      sub_180008184(v24);
      sub_180008184(v22);
      sub_18008C238(v20);
      v15 = **v26;
      if ( (char *)v15 == (char *)sub_18008BD20 )
        v16 = sub_18008BD20(v26, &unk_1805EF050, a3);
      else
        v16 = v15(v26, &unk_1805EF050, a3);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v8 = 0;
        goto LABEL_17;
      }
      v18 = (unsigned int)v16;
      v19 = 1650LL;
    }
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v18);
LABEL_17:
    sub_18012B434(&v26);
  }
  sub_18008C238(&v27);
  return v8;
}
