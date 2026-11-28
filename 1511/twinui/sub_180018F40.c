/*
 * XREFs of sub_180018F40 @ 0x180018F40
 * Callers:
 *     sub_180016D94 @ 0x180016D94 (sub_180016D94.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003E510 @ 0x18003E510 (sub_18003E510.c)
 *     sub_180046C98 @ 0x180046C98 (sub_180046C98.c)
 *     sub_18004AF9C @ 0x18004AF9C (sub_18004AF9C.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008BD40 @ 0x18008BD40 (sub_18008BD40.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_18012DDAC @ 0x18012DDAC (sub_18012DDAC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180018F40(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, void *, __int64 *); // rdi
  int v18; // eax
  char v19; // bl
  bool v20; // di
  HWND v21; // rax
  int v22; // eax
  __int64 (__fastcall *v23)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), __int64); // rdi
  int v24; // eax
  __int64 (__fastcall *v25)(_QWORD, void *, _QWORD *); // rdi
  int v26; // eax
  __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  _BYTE v33[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v34; // [rsp+28h] [rbp-40h] BYREF
  __int64 v35; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, void *, _QWORD *); // [rsp+38h] [rbp-30h] BYREF
  unsigned int v37; // [rsp+40h] [rbp-28h] BYREF
  int v38; // [rsp+44h] [rbp-24h] BYREF
  _QWORD v39[2]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0LL;
  v5 = *a2;
  v39[0] = 0LL;
  v39[1] = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v5 + 88))(a2, v39);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 234LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v9);
    return v10;
  }
  v36 = 0LL;
  sub_18012B434(&v36);
  v13 = sub_18008C148(v12, v11, &v36);
  v10 = v13;
  if ( v13 < 0 )
  {
    sub_1800E45D0(retaddr, 237LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v13);
    goto LABEL_30;
  }
  v35 = 0LL;
  if ( a3 )
  {
    sub_18004AF9C(&v35);
  }
  else
  {
    v28 = *(_QWORD *)(a1 + 40);
    sub_18008C238(&v35);
    v29 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 32LL))(v28, &v35);
    v10 = v29;
    if ( v29 < 0 )
    {
      v30 = (unsigned int)v29;
      v31 = 248LL;
      goto LABEL_46;
    }
  }
  v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &v37);
  v10 = v14;
  if ( v14 < 0 )
  {
    v30 = (unsigned int)v14;
    v31 = 253LL;
  }
  else
  {
    v15 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        v34 = 0LL;
        v16 = v35;
        sub_180008184(&v34);
        v17 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v16 + 32LL);
        v18 = (char *)v17 == (char *)sub_18008BB90
            ? sub_18008BB90(v16, v15, &unk_1805F0E38, &v34)
            : v17(v16, v15, &unk_1805F0E38, &v34);
        if ( v18 < 0 )
          break;
        if ( !(unsigned __int8)sub_18003E510(v34, a2) )
          goto LABEL_22;
        v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 64LL))(v34, &v38);
        if ( v18 < 0 )
        {
          v32 = 260LL;
          goto LABEL_40;
        }
        if ( !v38 )
          goto LABEL_22;
        v19 = sub_18012DDAC(v34);
        v20 = 0;
        v21 = (HWND)sub_1800C00A0(v34);
        if ( v21 )
          v20 = IsZoomed(v21);
        if ( !v19 && !v20 )
          goto LABEL_22;
        v22 = sub_180046C98(v34, v36, 0LL, v33);
        if ( v22 < 0 )
        {
          sub_180145174(retaddr, 269LL, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v22);
LABEL_19:
          v23 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *), __int64))(*v36)[5];
          if ( (char *)v23 == (char *)sub_18008BD40 )
            v24 = sub_18008BD40(v36, v34);
          else
            v24 = v23(v36, v34);
          v10 = v24;
          if ( v24 < 0 )
          {
            sub_1800E45D0(
              retaddr,
              285LL,
              "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (unsigned int)v24);
            sub_180008184(&v34);
            goto LABEL_29;
          }
LABEL_22:
          sub_180008184(&v34);
          goto LABEL_23;
        }
        if ( v33[0] )
          goto LABEL_19;
        sub_180008184(&v34);
        if ( !v19 )
          goto LABEL_26;
LABEL_23:
        if ( ++v15 >= v37 )
          goto LABEL_26;
      }
      v32 = 257LL;
LABEL_40:
      sub_180145174(retaddr, v32, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", (unsigned int)v18);
      goto LABEL_22;
    }
LABEL_26:
    v25 = **v36;
    if ( (char *)v25 == (char *)sub_18008BD20 )
      v26 = sub_18008BD20(v36, &unk_1805EF050, a4);
    else
      v26 = v25(v36, &unk_1805EF050, a4);
    v10 = v26;
    if ( v26 >= 0 )
      goto LABEL_29;
    v30 = (unsigned int)v26;
    v31 = 291LL;
  }
LABEL_46:
  sub_1800E45D0(retaddr, v31, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v30);
LABEL_29:
  sub_18008C238(&v35);
LABEL_30:
  sub_18012B434(&v36);
  return v10;
}
