/*
 * XREFs of sub_18002E390 @ 0x18002E390
 * Callers:
 *     sub_18002E370 @ 0x18002E370 (sub_18002E370.c)
 * Callees:
 *     sub_18002CF80 @ 0x18002CF80 (sub_18002CF80.c)
 *     sub_18002D6C0 @ 0x18002D6C0 (sub_18002D6C0.c)
 *     sub_18002D870 @ 0x18002D870 (sub_18002D870.c)
 *     sub_18002DD00 @ 0x18002DD00 (sub_18002DD00.c)
 *     sub_18002E200 @ 0x18002E200 (sub_18002E200.c)
 *     sub_18002E5E0 @ 0x18002E5E0 (sub_18002E5E0.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 *     sub_18002FDC0 @ 0x18002FDC0 (sub_18002FDC0.c)
 *     sub_180032FA0 @ 0x180032FA0 (sub_180032FA0.c)
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18002E390(__int64 *a1, HWND a2)
{
  char v2; // di
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // si
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rsi
  _QWORD *v13; // rax
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64); // r14
  char (__fastcall *v16)(__int64, __int64); // rdi
  char v17; // al
  __int64 *v18; // rdi
  __int64 (__fastcall *v19)(__int64, __int64, __int64); // rsi
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  HWND v21; // [rsp+58h] [rbp+10h] BYREF

  v21 = a2;
  v2 = 0;
  LODWORD(v20) = 0;
  v3 = 0LL;
  v4 = *a1;
  v7 = *(_QWORD *)(*a1 + 16);
  if ( !v7 )
    goto LABEL_3;
  v8 = sub_180032FA0(v7, *(unsigned int *)(v4 + 4), &v21);
  if ( *(_DWORD *)v8 != 1 )
    goto LABEL_3;
  v11 = *(_QWORD *)(v8 + 16);
  if ( v11 )
  {
    v3 = *(_QWORD *)(v8 + 16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v2 = 1;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL);
  v13 = (_QWORD *)((char *)v12 == (char *)sub_18002FDC0 ? sub_18002FDC0(v3, &v20) : v12(v3, &v20));
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 152LL))(*v13) )
    v9 = 1;
  else
LABEL_3:
    v9 = 0;
  if ( (v2 & 1) != 0 )
  {
    v14 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      v15 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
      if ( (char *)v15 == (char *)sub_1800964C0 )
        sub_1800964C0(v14);
      else
        v15(v14);
    }
  }
  if ( v9 )
  {
    if ( IsWindowVisible(a2)
      && ((v16 = *(char (__fastcall **)(__int64, __int64))(*(_QWORD *)a1[1] + 104LL), v16 == sub_18002D870)
        ? (v17 = sub_18002D870(a1[1], v3))
        : v16 == sub_18002D6C0
        ? (v17 = sub_18002D6C0(a1[1], v3))
        : v16 == sub_18002CF80
        ? (v17 = sub_18002CF80(a1[1], v3))
        : (char *)v16 != (char *)sub_18002E5E0
        ? (v17 = v16(a1[1], v3))
        : (v17 = sub_18002E5E0(a1[1], v3)),
          !v17) )
    {
      sub_18002F16C(a1[1], v3, *(_QWORD *)(a1[1] + 56));
    }
    else
    {
      v18 = (__int64 *)a1[1];
      v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*v18 + 112);
      if ( v19 == sub_18002E200 )
      {
        sub_18002E200((__int64)v18, v3, v18[7]);
      }
      else if ( v19 == sub_18002DD00 )
      {
        sub_18002DD00((__int64)v18, v3, v18[7]);
      }
      else
      {
        v19(a1[1], v3, v18[7]);
      }
    }
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1;
}
