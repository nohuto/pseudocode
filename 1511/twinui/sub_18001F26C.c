/*
 * XREFs of sub_18001F26C @ 0x18001F26C
 * Callers:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001F458 @ 0x18001F458 (sub_18001F458.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E5DE8 @ 0x1804E5DE8 (sub_1804E5DE8.c)
 */

__int64 __fastcall sub_18001F26C(_QWORD *a1)
{
  __int64 v1; // r15
  __int64 v2; // rbx
  __int64 v3; // rdi
  char v4; // r14
  int v5; // r13d
  __int64 v6; // r12
  __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+40h]
  _QWORD *v15; // [rsp+80h] [rbp+48h]
  char v16; // [rsp+88h] [rbp+50h]
  int v17; // [rsp+90h] [rbp+58h] BYREF
  __int64 v18; // [rsp+98h] [rbp+60h] BYREF

  v15 = a1;
  v1 = a1[1];
  v2 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0;
  v18 = 0LL;
  v5 = 0;
  v16 = 0;
  v17 = 0;
  if ( !v1 )
  {
LABEL_9:
    v9 = 0;
    goto LABEL_10;
  }
  v6 = 24 * v1 - 24;
  while ( 1 )
  {
    v7 = *a1;
    v13 = v7;
    if ( *(_DWORD *)(v6 + v7 + 8) == 1 )
      break;
LABEL_8:
    v6 -= 24LL;
    if ( !--v1 )
      goto LABEL_9;
  }
  if ( v4 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + v7) + 168LL))(*(_QWORD *)(v6 + v7), v2)
      || v5 == 2
      && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + v13) + 168LL))(*(_QWORD *)(v6 + v13), v3) )
    {
      v8 = sub_1804E5DE8(v15, v1 - 1);
      v9 = v8;
      if ( v8 < 0 )
      {
        v11 = 374LL;
        goto LABEL_18;
      }
    }
    v4 = v16;
    goto LABEL_7;
  }
  v4 = 1;
  v16 = 1;
  sub_180008184(&v18);
  sub_180008184(&v12);
  v8 = sub_18001F458(*(_QWORD *)(v6 + v7), &v17, &v12, &v18);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v2 = v12;
    v3 = v18;
    v5 = v17;
LABEL_7:
    a1 = v15;
    goto LABEL_8;
  }
  v11 = 365LL;
LABEL_18:
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v8);
LABEL_10:
  sub_180008184(&v18);
  sub_180008184(&v12);
  return v9;
}
