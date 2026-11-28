/*
 * XREFs of sub_1800E35A0 @ 0x1800E35A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E3748 @ 0x1800E3748 (sub_1800E3748.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E35A0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // r12
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(_QWORD, __int64, __int64); // rsi
  int v10; // eax
  void (__fastcall *v11)(_QWORD, __int64); // rdi
  __int64 v13; // rdx
  __int64 v14; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800CA7D0((__int64 *)(a1 + 104));
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 146LL;
LABEL_17:
    v14 = (unsigned int)v4;
LABEL_19:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v14);
    return v5;
  }
  sub_1800FCF00(a1 + 112);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         a1 + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 147LL;
    goto LABEL_17;
  }
  v6 = (_QWORD *)(a1 + 120);
  sub_1800CA7D0((__int64 *)(a1 + 120));
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5278,
         &stru_1805F5278,
         a1 + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 148LL;
    goto LABEL_17;
  }
  if ( a1 == 16 )
    v7 = 0LL;
  else
    v7 = a1 + 64;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 112) + 88LL))(
         *(_QWORD *)(a1 + 112),
         v7,
         a1 + 128);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 150LL;
    goto LABEL_17;
  }
  if ( a1 == 16 )
    v8 = 0LL;
  else
    v8 = a1 + 72;
  v9 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v6 + 72LL);
  if ( v9 == sub_1801119B0 )
    v10 = sub_1801119B0(*v6, v8, a1 + 132);
  else
    v10 = v9(*v6, v8, a1 + 132);
  v5 = v10;
  if ( v10 < 0 )
  {
    v14 = (unsigned int)v10;
    v13 = 151LL;
    goto LABEL_19;
  }
  v11 = *(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 24LL);
  if ( (char *)v11 == (char *)sub_180111B70 )
    sub_180111B70(*v6, a1 + 96);
  else
    v11(*v6, a1 + 96);
  sub_1800E3748(a1 - 16);
  return 0LL;
}
