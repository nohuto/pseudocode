/*
 * XREFs of sub_1800B10F0 @ 0x1800B10F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_1800B0EFC @ 0x1800B0EFC (sub_1800B0EFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800B10F0(__int64 a1, volatile signed __int32 *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  volatile signed __int32 *v14; // r15
  int v15; // r13d
  _DWORD *dwindex; // rdi
  _DWORD *v17; // rax
  _DWORD *v18; // rbx
  __int64 v19; // r14
  void (__fastcall *v20)(_DWORD *); // rbx
  volatile signed __int32 *v21; // rdi
  __int64 v22; // rdx
  volatile signed __int32 *v23[4]; // [rsp+30h] [rbp-30h] BYREF
  int v24; // [rsp+50h] [rbp-10h]
  volatile signed __int32 *v25; // [rsp+58h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  int v27; // [rsp+A0h] [rbp+40h] BYREF

  v5 = a3 - 11;
  if ( !v5 || (v6 = v5 - 3) == 0 )
  {
    v8 = sub_1800B0EFC(a1 - 112, (__int64)a2);
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v22 = 100LL;
    goto LABEL_31;
  }
  if ( v6 != 1 )
    return 0LL;
  v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)a2 + 224LL))(a2, &v27);
  v9 = v8;
  if ( v8 < 0 )
  {
    v22 = 108LL;
LABEL_31:
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v8);
    return v9;
  }
  v10 = v27;
  v23[0] = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 56));
  v11 = sub_18009E230(v23, a1 + 64);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 56));
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 344LL, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v11);
    sub_18008C238(v23);
  }
  else
  {
    v12 = *(_QWORD *)a2;
    v23[1] = a2;
    (*(void (__fastcall **)(volatile signed __int32 *))(v12 + 8))(a2);
    v13 = *(_QWORD *)a2;
    v23[3] = a2;
    (*(void (__fastcall **)(volatile signed __int32 *))(v13 + 8))(a2);
    v14 = v23[0];
    v24 = v10;
    v25 = v23[0];
    if ( v23[0] )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23[0] + 8LL))(v23[0]);
    v15 = *(_DWORD *)(a1 + 112);
    dwindex = 0LL;
    v23[2] = 0LL;
    v17 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v18 = v17;
    if ( v17 )
    {
      v19 = qword_18075FC18;
      *(_QWORD *)v17 = &off_180657FC0;
      *(_QWORD *)v17 = off_1805F6958;
      v17[3] = 1;
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      *(_QWORD *)v18 = off_1805EF9F8;
      *((_QWORD *)v18 + 2) = a2;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 8LL))(a2);
      v18[6] = v10;
      *((_QWORD *)v18 + 4) = v14;
      if ( v14 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
      dwindex = v18;
    }
    v11 = sub_1800F16B0(0, 2, v15, 0, (DWORD)dwindex, APTTYPE_STA);
    if ( dwindex )
    {
      v20 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)dwindex + 16LL);
      if ( (char *)v20 == (char *)sub_1800ED230 )
        sub_1800ED230(dwindex);
      else
        v20(dwindex);
    }
    if ( v14 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v11 < 0 )
      sub_1800E45D0(retaddr, 363LL, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v11);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 16LL))(a2);
    v21 = v23[0];
    if ( v23[0] )
    {
      v23[0] = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  if ( v11 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 109LL, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v11);
  return (unsigned int)v11;
}
