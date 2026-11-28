/*
 * XREFs of sub_1800BA508 @ 0x1800BA508
 * Callers:
 *     sub_1800FB2EC @ 0x1800FB2EC (sub_1800FB2EC.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_18009EF10 @ 0x18009EF10 (sub_18009EF10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800BA29C @ 0x1800BA29C (sub_1800BA29C.c)
 *     sub_1800BBEE0 @ 0x1800BBEE0 (sub_1800BBEE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FAA04 @ 0x1800FAA04 (sub_1800FAA04.c)
 *     sub_1800FAE88 @ 0x1800FAE88 (sub_1800FAE88.c)
 *     sub_1801168CC @ 0x1801168CC (sub_1801168CC.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BA508(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  __int64 *v9; // r12
  int v10; // eax
  unsigned int v11; // r15d
  __int64 (__fastcall *v12)(__int64, unsigned int, _DWORD *, __int64 *); // rdi
  int v13; // eax
  IMalloc *v14; // r8
  int v15; // esi
  __int64 v16; // rdx
  __int64 *v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rbx
  void (__fastcall *v21)(__int64); // rdi
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  void *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v29; // [rsp+50h] [rbp+30h] BYREF
  __int64 v30; // [rsp+60h] [rbp+40h] BYREF

  v2 = a1 + 296;
  v30 = a1;
  sub_180007844((__int64 *)(a1 + 296));
  v5 = sub_1801168CC(v2, &v30);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v5);
    v23 = v6;
    v24 = 419LL;
LABEL_25:
    sub_1800E45D0(retaddr, v24, "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v23);
    return v6;
  }
  v7 = sub_1800FAE88(a1 + 248, a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v23 = (unsigned int)v7;
    v24 = 421LL;
    goto LABEL_25;
  }
  v8 = sub_1800FAA04(a1 + 264, a2);
  v6 = v8;
  if ( v8 < 0 )
  {
    v23 = (unsigned int)v8;
    v24 = 422LL;
    goto LABEL_25;
  }
  v9 = (__int64 *)(a1 + 176);
  sub_1800B55AC((__int64 *)(a1 + 176), a2);
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)*v9 + 24LL))(*v9, &v29);
  v6 = v10;
  if ( v10 < 0 )
  {
    v23 = (unsigned int)v10;
    v24 = 427LL;
    goto LABEL_25;
  }
  v11 = 0;
  if ( !v29 )
    return 0LL;
  while ( 1 )
  {
    v30 = 0LL;
    v12 = *(__int64 (__fastcall **)(__int64, unsigned int, _DWORD *, __int64 *))(*(_QWORD *)*v9 + 32LL);
    v13 = v12 == sub_18009EF10 ? sub_18009EF10(*v9, v11, &dword_1805F0CE0, &v30) : v12(*v9, v11, &dword_1805F0CE0, &v30);
    v15 = v13;
    if ( v13 < 0 )
      break;
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 == *(_QWORD *)(a1 + 32) )
    {
      v15 = sub_1800BA29C(a1 + 8, v16 + 1, v14);
      if ( v15 < 0 )
      {
        v25 = (unsigned int)v15;
        v26 = 46LL;
        goto LABEL_30;
      }
    }
    v17 = (__int64 *)(*(_QWORD *)(a1 + 8) + 8 * (*(_QWORD *)(a1 + 16))++);
    if ( !v17 )
      goto LABEL_14;
    *v17 = v30;
    v18 = v30;
    if ( v30 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
LABEL_14:
      v18 = v30;
    }
    v19 = sub_18009E5A0((RTL_SRWLOCK *)a1, (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))sub_18016FBE0, 2u, v18);
    v15 = v19;
    if ( v19 >= 0 )
      goto LABEL_16;
    v25 = (unsigned int)v19;
    v26 = 47LL;
LABEL_30:
    sub_1800E45D0(retaddr, v26, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v25);
LABEL_16:
    if ( v15 < 0 )
    {
      v27 = 432LL;
      goto LABEL_34;
    }
    v20 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      v21 = *(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL);
      if ( (char *)v21 == (char *)sub_1800BBEE0 )
        sub_1800BBEE0(v20);
      else
        v21(v20);
    }
    if ( ++v11 >= v29 )
      return 0LL;
  }
  v27 = 431LL;
LABEL_34:
  sub_1800E45D0(
    retaddr,
    v27,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (unsigned int)v15);
  sub_180140CD0(&v30);
  return (unsigned int)v15;
}
