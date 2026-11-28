/*
 * XREFs of sub_18001F0DC @ 0x18001F0DC
 * Callers:
 *     sub_18001F34C @ 0x18001F34C (sub_18001F34C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_18001F5A4 @ 0x18001F5A4 (sub_18001F5A4.c)
 *     sub_18001F668 @ 0x18001F668 (sub_18001F668.c)
 *     sub_18001F6B4 @ 0x18001F6B4 (sub_18001F6B4.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001F0DC(_QWORD *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rbx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+28h] [rbp-18h]
  int v17; // [rsp+2Ch] [rbp-14h]
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v20; // [rsp+68h] [rbp+28h] BYREF
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF

  v15 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v20 = 0LL;
  v16 = 1;
  sub_180008184(&v20);
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v4 == sub_1800141E0 )
    v5 = sub_1800141E0(a2, (__int64)&v20);
  else
    v5 = v4(a2, (__int64)&v20);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 411LL;
    goto LABEL_17;
  }
  v7 = v20;
  sub_180008184(&v15);
  v8 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 176LL);
  if ( (char *)v8 == (char *)sub_18010EF10 )
    v9 = sub_18010EF10(v7, &unk_1805F11D0, &v15);
  else
    v9 = v8(v7, &unk_1805F11D0, &v15);
  v6 = v9;
  if ( v9 < 0 )
  {
    v13 = 412LL;
    goto LABEL_17;
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 80LL))(a2) & 0x10) != 0
    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 80LL))(v20, 1LL) == 2 )
  {
    v21 = 0LL;
    sub_180008184(&v21);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v21);
    if ( v14 >= 0 )
    {
      sub_1800C0864(&v18, &v21);
      v17 |= 1u;
    }
    else
    {
      sub_180145174(retaddr, 421LL, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v14);
    }
    sub_180008184(&v21);
  }
  v10 = a1[1];
  if ( v10 == a1[3] )
  {
    v6 = sub_18001F5A4(a1, v10 + 1);
    if ( v6 < 0 )
    {
      v13 = 428LL;
LABEL_17:
      sub_1800E45D0(retaddr, v13, "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp", (unsigned int)v6);
      goto LABEL_13;
    }
  }
  ++a1[1];
  v11 = *a1 + 8 * (3LL * a1[1] - 3);
  if ( v11 )
    sub_18001F668(v11, &v15);
  v6 = 0;
LABEL_13:
  sub_180008184(&v20);
  sub_18001F6B4(&v15);
  return (unsigned int)v6;
}
