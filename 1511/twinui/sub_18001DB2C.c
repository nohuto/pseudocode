/*
 * XREFs of sub_18001DB2C @ 0x18001DB2C
 * Callers:
 *     sub_18001DF58 @ 0x18001DF58 (sub_18001DF58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_180014230 @ 0x180014230 (sub_180014230.c)
 *     sub_18004A380 @ 0x18004A380 (sub_18004A380.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180202678 @ 0x180202678 (sub_180202678.c)
 */

__int64 __fastcall sub_18001DB2C(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, __int64); // rbx
  int v8; // eax
  __int64 v9; // rdi
  HWND v10; // rcx
  int v12; // edi
  int v13; // eax
  __int64 v14; // rdx
  char v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h] BYREF
  __int64 v17; // [rsp+50h] [rbp+7h] BYREF
  int v18; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+60h] [rbp+17h] BYREF
  __int128 v20; // [rsp+70h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17 = 0LL;
  v15 = 0;
  sub_180008184(&v17);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL);
  if ( v4 == sub_180014230 )
    v5 = sub_180014230(a2, &v17);
  else
    v5 = v4(a2, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      656LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (unsigned int)v5);
    goto LABEL_14;
  }
  v16 = 0LL;
  sub_180008184(&v16);
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v7 == sub_1800141E0 )
    v8 = sub_1800141E0(a2, (__int64)&v16);
  else
    v8 = v7(a2, (__int64)&v16);
  v6 = v8;
  if ( v8 >= 0 )
  {
    sub_18004A380(&v20, v17);
    sub_18004A380(&v19, v16);
    v9 = *(_QWORD *)(a1 + 184);
    if ( v9 && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v9 + 24LL))(*(_QWORD *)(a1 + 184), &v18) >= 0 && v18 )
      v20 = v19;
    if ( (unsigned __int8)sub_1800DA714(&v20) )
      goto LABEL_9;
    v12 = 0x1000000;
    if ( !(unsigned __int8)sub_1800DA714(&v19) )
      v12 = 25264128;
    v13 = sub_180202678(a1);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = dwmapi_141(
              *(_QWORD *)(a1 + 168),
              v12 & 0xFFFFF000 | 0x44,
              &v20,
              &v20,
              (unsigned __int64)&v19 & -(__int64)((v12 & 0x800000) != 0),
              (unsigned __int64)&v19 & -(__int64)((v12 & 0x800000) != 0),
              0LL);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v15 = 1;
LABEL_9:
        v6 = 0;
LABEL_10:
        if ( !v15 )
        {
          v10 = *(HWND *)(a1 + 168);
          if ( v10 )
          {
            DestroyWindow(v10);
            *(_QWORD *)(a1 + 168) = 0LL;
          }
        }
        goto LABEL_13;
      }
      v14 = 710LL;
    }
    else
    {
      v14 = 701LL;
    }
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v13);
    goto LABEL_10;
  }
  sub_1800E45D0(retaddr, 659LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v8);
LABEL_13:
  sub_180008184(&v16);
LABEL_14:
  sub_180008184(&v17);
  return v6;
}
