/*
 * XREFs of sub_180021B84 @ 0x180021B84
 * Callers:
 *     sub_180022F20 @ 0x180022F20 (sub_180022F20.c)
 * Callees:
 *     sub_1800217B0 @ 0x1800217B0 (sub_1800217B0.c)
 *     sub_180021814 @ 0x180021814 (sub_180021814.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048E5F0 @ 0x18048E5F0 (sub_18048E5F0.c)
 */

__int64 __fastcall sub_180021B84(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v6; // r12
  _QWORD *v7; // rax
  __int64 v8; // r8
  int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rsi
  char v14; // r13
  char v15; // r15
  unsigned int v16; // r12d
  __int64 v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // [rsp+38h] [rbp-39h] BYREF
  __int64 v20; // [rsp+40h] [rbp-31h] BYREF
  __int64 v21; // [rsp+48h] [rbp-29h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  __int64 v23; // [rsp+58h] [rbp-19h] BYREF
  __int64 v24; // [rsp+60h] [rbp-11h] BYREF
  __int64 v25; // [rsp+68h] [rbp-9h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h]
  __int64 v27; // [rsp+78h] [rbp+7h]

  v4 = (RTL_SRWLOCK *)(a1 + 32);
  v6 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 32));
  v23 = 0LL;
  v7 = sub_1800217B0(&v25, v6);
  v9 = sub_180021814((__int64 *)a1, v7, v8, &v24);
  sub_1800C57DC(&v25);
  sub_1800CE624(&v23);
  if ( v9 < 0 )
    goto LABEL_2;
  v23 = 0LL;
  sub_1800CE624(&v23);
  v9 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)a1 + 8 * v24))(
         *(_QWORD *)(*(_QWORD *)a1 + 8 * v24),
         &unk_180624E20,
         &v23);
  if ( v9 < 0 )
    goto LABEL_31;
  v20 = 0LL;
  v13 = v23;
  sub_1800CA7D0(&v20);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 96LL))(v13, &v20);
  if ( v9 < 0 )
    goto LABEL_30;
  if ( (unsigned int)sub_1800C113C(v20, v6) )
    v9 = -2147467259;
  if ( v9 < 0 )
    goto LABEL_30;
  v25 = 0LL;
  v26 = 0LL;
  v14 = 0;
  v27 = 0LL;
  v15 = 0;
  sub_1800C57DC(&v25);
  v26 = -1LL;
  v27 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v25) < 0 )
    goto LABEL_27;
  v22 = 0LL;
  sub_18008C238(&v22);
  if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 40LL))(a3, v25, &v22) < 0
    || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v19) < 0 )
  {
    goto LABEL_24;
  }
  v16 = 0;
  if ( !v19 )
    goto LABEL_23;
  while ( 1 )
  {
    v21 = 0LL;
    v17 = v22;
    sub_1800CA7D0(&v21);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v17 + 32LL))(
           v17,
           v16,
           &unk_180608E08,
           &v21) < 0 )
      goto LABEL_19;
    if ( (unsigned int)sub_1800C113C(v21, v20) )
      break;
    if ( !(unsigned int)sub_1800C113C(v21, a2) )
      v15 = 1;
LABEL_19:
    if ( v14 )
      goto LABEL_20;
LABEL_22:
    sub_1800CA7D0(&v21);
    if ( ++v16 >= v19 )
      goto LABEL_23;
  }
  v14 = 1;
LABEL_20:
  if ( !v15 )
    goto LABEL_22;
  sub_1800CA7D0(&v21);
LABEL_23:
  v6 = a2;
LABEL_24:
  sub_18008C238(&v22);
  if ( v14 && !v15 )
  {
    v18 = v20;
    v20 = 0LL;
    *a4 = v18;
    goto LABEL_29;
  }
LABEL_27:
  v9 = -2147467259;
  if ( !v14 )
  {
    sub_18048E5F0(a1, v24);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 272LL))(v20, 3LL);
  }
LABEL_29:
  sub_1800C57DC(&v25);
LABEL_30:
  sub_1800CA7D0(&v20);
LABEL_31:
  sub_1800CE624(&v23);
LABEL_2:
  v10 = sub_1800C9380();
  if ( (unsigned __int8)sub_1800C8618(v10) )
  {
    v11 = sub_1800C9380();
    sub_1800C940C(v11, L"CProjectingAppList::HandleClosingPresenterView(0x%p) hr=0x%x", v6, (unsigned int)v9);
  }
  ReleaseSRWLockExclusive(v4);
  return (unsigned int)v9;
}
