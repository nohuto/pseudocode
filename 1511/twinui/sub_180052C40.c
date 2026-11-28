/*
 * XREFs of sub_180052C40 @ 0x180052C40
 * Callers:
 *     sub_1800522A0 @ 0x1800522A0 (sub_1800522A0.c)
 * Callees:
 *     sub_180052E60 @ 0x180052E60 (sub_180052E60.c)
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 *     sub_180053DE4 @ 0x180053DE4 (sub_180053DE4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180052C40(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // r9
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 Parameter; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  char v21; // [rsp+90h] [rbp+30h] BYREF
  int v22; // [rsp+98h] [rbp+38h] BYREF

  v17[1] = -2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 443LL;
LABEL_23:
    v14 = (unsigned int)v5;
LABEL_25:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp", v14);
    return v6;
  }
  if ( !v21 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v22);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 448LL;
    goto LABEL_23;
  }
  if ( !v22 )
  {
    v6 = -2147023728;
    v14 = 2147943568LL;
    v13 = 449LL;
    goto LABEL_25;
  }
  v16 = 0LL;
  sub_1800CA7D0(&v16);
  v7 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_18060E218, &v16);
  v6 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      452LL,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v7);
    goto LABEL_17;
  }
  v17[0] = 0LL;
  sub_1800E1820(a1 + 128, &SRWLock);
  sub_180052E60(a1, &Parameter, v16);
  v8 = Parameter;
  if ( !Parameter )
  {
    v6 = -2147023728;
    sub_1800E45D0(
      retaddr,
      460LL,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      2147943568LL);
    if ( v19 )
      sub_18011F294();
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    goto LABEL_16;
  }
  sub_180053DB0(v17, Parameter + 8);
  v9 = *(_QWORD *)(v8 + 48);
  sub_1800D9E60(v8 + 8);
  *(_QWORD *)(v8 + 48) = 0LL;
  if ( v19 )
    sub_18011F294();
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, v9);
  sub_18013F7D8(&Parameter);
  SRWLock = 0LL;
  v10 = sub_180053DE4(v17, &SRWLock);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 486LL;
    goto LABEL_15;
  }
  v10 = (*((__int64 (__fastcall **)(PSRWLOCK, _QWORD))SRWLock->Ptr + 10))(SRWLock, v22);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 487LL;
    goto LABEL_15;
  }
  v10 = (*((__int64 (__fastcall **)(PSRWLOCK))SRWLock->Ptr + 11))(SRWLock);
  v6 = v10;
  if ( v10 < 0 )
  {
    v11 = 491LL;
LABEL_15:
    sub_1800E45D0(
      retaddr,
      v11,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (unsigned int)v10);
    sub_1800CA7D0(&SRWLock);
    sub_18013F888(&Parameter);
LABEL_16:
    sub_1800D9E60(v17);
LABEL_17:
    sub_1800CA7D0(&v16);
    return v6;
  }
  sub_1800CA7D0(&SRWLock);
  sub_18013F888(&Parameter);
  sub_1800D9E60(v17);
  sub_1800CA7D0(&v16);
  return 0LL;
}
