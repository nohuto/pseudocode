/*
 * XREFs of sub_1800BF970 @ 0x1800BF970
 * Callers:
 *     sub_180027370 @ 0x180027370 (sub_180027370.c)
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 *     sub_1801DD8A8 @ 0x1801DD8A8 (sub_1801DD8A8.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_1800C0864 @ 0x1800C0864 (sub_1800C0864.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall sub_1800BF970(__int64 a1)
{
  int v1; // ebp
  __int64 v3; // rbx
  int v4; // r14d
  volatile signed __int32 *v5; // r14
  int v6; // r15d
  volatile signed __int32 *dwindex; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  void (__fastcall *v10)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v11; // rdi
  __int64 (__fastcall *v12)(); // rbx
  __int64 v13; // rsi
  __int64 v14; // rsi
  volatile signed __int32 *v15; // [rsp+30h] [rbp-58h]
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  volatile signed __int32 *v18; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 272);
  v3 = 0LL;
  v17 = 0LL;
  if ( v1 == 1 )
  {
    sub_1800C0864(&v17, a1 + 264);
    v3 = v17;
  }
  v18 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 176));
  v4 = sub_18009E230(&v18, a1 + 184);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 176));
  if ( v4 < 0 )
  {
    sub_180145174(
      retaddr,
      256LL,
      "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (unsigned int)v4);
  }
  else
  {
    v5 = v18;
    v15 = v18;
    if ( v18 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v6 = *(_DWORD *)(a1 + 164);
    dwindex = 0LL;
    v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v9 = v8;
    if ( v8 )
    {
      sub_1800E9440(v8);
      *v9 = off_1805F0D40;
      v9[2] = v5;
      if ( v5 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      *((_DWORD *)v9 + 6) = v1;
      v9[4] = v3;
      if ( v3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      dwindex = (volatile signed __int32 *)v9;
    }
    v19 = 0LL;
    sub_1800F16B0(3, 2, v6, 0, (DWORD)dwindex, APTTYPE_STA);
    if ( dwindex )
    {
      v10 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)dwindex + 16LL);
      if ( (char *)v10 == (char *)sub_1800ED230 )
      {
        if ( _InterlockedExchangeAdd(dwindex + 3, 0xFFFFFFFF) == 1 )
        {
          v12 = *(__int64 (__fastcall **)())(*(_QWORD *)dwindex + 32LL);
          if ( v12 == sub_1800ED410 )
          {
            sub_18014A434(dwindex);
            operator delete((void *)dwindex);
          }
          else if ( (char *)v12 == (char *)sub_18009F460 )
          {
            v13 = *((_QWORD *)dwindex + 4);
            if ( v13 )
            {
              *((_QWORD *)dwindex + 4) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            v14 = *((_QWORD *)dwindex + 2);
            if ( v14 )
            {
              *((_QWORD *)dwindex + 2) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            *((_DWORD *)dwindex + 3) = -1073741823;
            operator delete((void *)dwindex);
          }
          else if ( v12 == sub_1800E5910 )
          {
            sub_18014A45C(dwindex);
            operator delete((void *)dwindex);
          }
          else if ( (char *)v12 == (char *)sub_1800077E0 )
          {
            sub_1800077E0(dwindex, 1);
          }
          else if ( (char *)v12 == (char *)sub_1800F9E10 )
          {
            sub_1800F9E10(dwindex, 1LL);
          }
          else if ( (char *)v12 == (char *)sub_1801248F0 )
          {
            sub_1801248F0(dwindex, 1LL);
          }
          else if ( (char *)v12 == (char *)sub_180124750 )
          {
            sub_180124750(dwindex, 1LL);
          }
          else if ( (char *)v12 == (char *)sub_18010DFA0 )
          {
            sub_18010DFA0(dwindex, 1LL);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v12)(dwindex, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
        v3 = v17;
        v5 = v15;
      }
      else
      {
        v10(dwindex);
      }
    }
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v11 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
