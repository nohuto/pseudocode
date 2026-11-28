/*
 * XREFs of sub_1804E6460 @ 0x1804E6460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E2114 @ 0x1801E2114 (sub_1801E2114.c)
 */

__int64 __fastcall sub_1804E6460(__int64 a1, HWND a2, _QWORD *a3)
{
  __int64 v5; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // r9d
  int v12; // edx
  DWORD WindowThreadProcessId; // r15d
  __int64 *v14; // rsi
  __int64 *v15; // r14
  __int64 v16; // rbx
  HWND v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  void *v20; // rcx
  unsigned __int64 i; // rdi
  void *v23; // rcx
  __int64 v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  LPVOID v28; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-18h]
  __int64 v30; // [rsp+60h] [rbp-10h]
  __int64 v31; // [rsp+68h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+58h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)(a1 + 32);
  v26 = 0LL;
  sub_180008184(&v26);
  v7 = (*(__int64 (__fastcall **)(__int64, HWND, const GUID *, const IID *))(*(_QWORD *)v5 + 88LL))(
         v5,
         a2,
         &stru_1805F6A78,
         &stru_1805F6A88);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0((int)retaddr, 376, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v7);
    goto LABEL_28;
  }
  v25 = 0LL;
  sub_1801309C8(&v25);
  v9 = sub_18013085C(0LL, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 32), 2, (__int64)&v26, &v25);
  v8 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 384, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v9);
    goto LABEL_27;
  }
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v25 + 24LL))(v25, v26, 2LL, &v28);
  v8 = v10;
  if ( v10 < 0 )
  {
    v11 = v10;
    v12 = 390;
LABEL_9:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v11);
    goto LABEL_30;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(a2, 0LL);
  if ( !WindowThreadProcessId )
  {
    v8 = -2147023496;
    v12 = 395;
    v11 = -2147023496;
    goto LABEL_9;
  }
  v14 = (__int64 *)v28;
  v15 = (__int64 *)((char *)v28 + 8 * v29);
  if ( v28 == v15 )
  {
LABEL_21:
    v8 = -2147467259;
    goto LABEL_22;
  }
  while ( 1 )
  {
    v27 = *v14;
    v16 = v27;
    sub_180007414(&v27);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 112LL))(v16, &v35);
    v24 = 0LL;
    if ( (int)sub_1801E2114(&v35, &v24) < 0 )
      goto LABEL_19;
    v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 80LL))(v16);
    if ( GetWindowThreadProcessId(v17, 0LL) != WindowThreadProcessId )
      goto LABEL_19;
    v33 = 0;
    pv = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v24 + 32LL))(v24, &v33, &pv);
    if ( v18 >= 0 )
      break;
    sub_180145174((int)retaddr, 410, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v18);
LABEL_18:
    v20 = pv;
    pv = 0LL;
    CoTaskMemFree(v20);
LABEL_19:
    sub_1800CE624(&v24);
    sub_180008184(&v35);
    sub_1800DA8DC(&v27);
    if ( ++v14 == v15 )
    {
      v14 = (__int64 *)v28;
      goto LABEL_21;
    }
  }
  v19 = 0LL;
  if ( !v33 )
    goto LABEL_18;
  while ( *((HWND *)pv + v19) != a2 )
  {
    v19 = (unsigned int)(v19 + 1);
    if ( (unsigned int)v19 >= v33 )
      goto LABEL_18;
  }
  sub_180007414(&v35);
  v23 = pv;
  *a3 = v35;
  pv = 0LL;
  CoTaskMemFree(v23);
  sub_1800CE624(&v24);
  sub_180008184(&v35);
  sub_1800DA8DC(&v27);
  v8 = 0;
LABEL_30:
  v14 = (__int64 *)v28;
LABEL_22:
  if ( v14 )
  {
    for ( i = 0LL; i < v29; ++i )
    {
      sub_1800DA8DC(&v14[i]);
      v14 = (__int64 *)v28;
    }
    CoTaskMemFree(v14);
    v28 = 0LL;
  }
  v29 = 0LL;
  v31 = 0LL;
LABEL_27:
  sub_1801309C8(&v25);
LABEL_28:
  sub_180008184(&v26);
  return v8;
}
