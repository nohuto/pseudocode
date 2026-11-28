/*
 * XREFs of sub_18001F34C @ 0x18001F34C
 * Callers:
 *     sub_18001EE00 @ 0x18001EE00 (sub_18001EE00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18001F0DC @ 0x18001F0DC (sub_18001F0DC.c)
 *     sub_18001F228 @ 0x18001F228 (sub_18001F228.c)
 *     sub_18001F26C @ 0x18001F26C (sub_18001F26C.c)
 *     sub_18001F668 @ 0x18001F668 (sub_18001F668.c)
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E5408 @ 0x1804E5408 (sub_1804E5408.c)
 *     sub_1804E588C @ 0x1804E588C (sub_1804E588C.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 *     sub_18059EE8C @ 0x18059EE8C (sub_18059EE8C.c)
 */

__int64 __fastcall sub_18001F34C(_QWORD *a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  int v7; // eax
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64); // rdi
  int v10; // eax
  __int64 v11; // rsi
  int v12; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // r12
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // r9d
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // ebx
  int v26; // ecx
  int v27; // r9d
  int v28; // eax
  __int64 v29; // [rsp+30h] [rbp-50h] BYREF
  __int64 v30; // [rsp+38h] [rbp-48h] BYREF
  int v31; // [rsp+40h] [rbp-40h]
  int v32; // [rsp+44h] [rbp-3Ch]
  __int64 v33; // [rsp+48h] [rbp-38h]
  __int64 v34; // [rsp+50h] [rbp-30h] BYREF
  int v35; // [rsp+58h] [rbp-28h]
  int v36; // [rsp+5Ch] [rbp-24h]
  __int64 v37; // [rsp+60h] [rbp-20h]
  _QWORD v38[3]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v40; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v41; // [rsp+D8h] [rbp+58h] BYREF

  v29 = 0LL;
  sub_180008184(&v29);
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v6 == sub_1800141E0 )
    v7 = sub_1800141E0(a2, (__int64)&v29);
  else
    v7 = v6(a2, (__int64)&v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v15 = 38LL;
LABEL_49:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", v14);
    goto LABEL_14;
  }
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL);
  if ( v9 == sub_180013100 )
    v10 = sub_180013100(v29);
  else
    v10 = v9(v29);
  if ( v10 )
    goto LABEL_13;
  v11 = a1[1];
  if ( !v11 )
    goto LABEL_8;
  v16 = (_DWORD *)(*a1 + 8 * (v11 + 2 * (v11 - 1)));
  while ( 1 )
  {
    --v11;
    if ( *v16 == 1 )
      break;
    v16 -= 6;
    if ( !v11 )
      goto LABEL_8;
  }
  sub_18001F668(v38, *a1 + 24 * v11);
  v17 = v38[0];
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v38[0] + 80LL))(v38[0], 5LL) != 2 )
    goto LABEL_43;
  v18 = sub_1804E5DE8(a1, v11);
  v8 = v18;
  if ( v18 >= 0 )
  {
    v41 = 0LL;
    v40 = 0LL;
    sub_180008184(&v40);
    sub_180008184(&v41);
    v19 = sub_18059EE8C(v17, &v41, &v40);
    v8 = v19;
    if ( v19 < 0 )
    {
      sub_1800E45D0(retaddr, 296LL, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v19);
LABEL_26:
      sub_180008184(&v40);
      sub_180008184(&v41);
      goto LABEL_27;
    }
    v30 = 0LL;
    v32 = 0;
    v33 = 0LL;
    v31 = 1;
    sub_180008184(&v30);
    v22 = sub_1804E588C(v20, a3, v41, v21, (__int64)&v30);
    v8 = v22;
    if ( v22 < 0 )
    {
      v23 = 304LL;
LABEL_32:
      sub_1800E45D0(retaddr, v23, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v22);
LABEL_35:
      sub_18001F6B4(&v30);
      goto LABEL_26;
    }
    v22 = sub_1804E5408(a1, &v30, v11);
    v8 = v22;
    if ( v22 < 0 )
    {
      v23 = 305LL;
      goto LABEL_32;
    }
    v25 = v40;
    if ( v40 )
    {
      v34 = 0LL;
      v36 = 0;
      v37 = 0LL;
      v35 = 1;
      sub_180008184(&v34);
      v28 = sub_1804E588C(v26, a3, v25, v27, (__int64)&v34);
      v8 = v28;
      if ( v28 < 0 )
      {
        v24 = 315LL;
LABEL_34:
        sub_1800E45D0(retaddr, v24, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v28);
        sub_18001F6B4(&v34);
        goto LABEL_35;
      }
      v28 = sub_1804E5408(a1, &v34, v11);
      v8 = v28;
      if ( v28 < 0 )
      {
        v24 = 316LL;
        goto LABEL_34;
      }
      sub_18001F6B4(&v34);
    }
    sub_18001F6B4(&v30);
    sub_180008184(&v40);
    sub_180008184(&v41);
LABEL_43:
    sub_18001F6B4(v38);
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  sub_1800E45D0(retaddr, 292LL, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v18);
LABEL_27:
  sub_18001F6B4(v38);
LABEL_9:
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 42LL;
    goto LABEL_49;
  }
  v12 = sub_18001F0DC(a1, a2);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 45LL;
LABEL_48:
    v14 = (unsigned int)v12;
    goto LABEL_49;
  }
  v12 = sub_18001F26C(a1);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 48LL;
    goto LABEL_48;
  }
  v12 = sub_18001F228((__int64)a1);
  v8 = v12;
  if ( v12 < 0 )
  {
    v15 = 51LL;
    goto LABEL_48;
  }
LABEL_13:
  v8 = 0;
LABEL_14:
  sub_180008184(&v29);
  return (unsigned int)v8;
}
