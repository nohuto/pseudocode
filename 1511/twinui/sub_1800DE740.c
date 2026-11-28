/*
 * XREFs of sub_1800DE740 @ 0x1800DE740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DE740(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v6; // r13
  _QWORD *v7; // r12
  __int64 *v8; // r15
  __int64 *v9; // r15
  __int64 *v10; // rbx
  __int64 (__fastcall *v11)(_QWORD, __int64 *, __int64 *); // rsi
  int v12; // eax
  void (__fastcall *v13)(_QWORD, __int64 *); // rdi
  __int64 v15; // rdx
  __int64 v16; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]

  sub_1800CA7D0(a1 + 14);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         a1 + 14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 38LL;
LABEL_24:
    v16 = (unsigned int)v4;
LABEL_26:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", v16);
    return v5;
  }
  sub_1800CE624(a1 + 15);
  v4 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1806088A8,
         &unk_180608758,
         a1 + 15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 39LL;
    goto LABEL_24;
  }
  sub_1800CE624(a1 + 16);
  v4 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1806023A0,
         &unk_1806023A0,
         a1 + 16);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 40LL;
    goto LABEL_24;
  }
  sub_1800CE624(a1 + 17);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_180602558,
         &xmmword_180602558,
         a1 + 17);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 41LL;
    goto LABEL_24;
  }
  v6 = a1 + 18;
  sub_1800FCF00(a1 + 18);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         a1 + 18);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 42LL;
    goto LABEL_24;
  }
  v7 = a1 + 19;
  sub_1800CA7D0(a1 + 19);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5278,
         &stru_1805F5278,
         a1 + 19);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 43LL;
    goto LABEL_24;
  }
  sub_1800CA7D0(a1 + 20);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5658,
         &stru_1805F5658,
         a1 + 20);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 44LL;
    goto LABEL_24;
  }
  if ( a1 == (__int64 *)32 )
    v8 = 0LL;
  else
    v8 = a1 + 9;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(*(_QWORD *)*v6 + 88LL))(*v6, v8, a1 + 24);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 46LL;
    goto LABEL_24;
  }
  if ( a1 == (__int64 *)32 )
    v9 = 0LL;
  else
    v9 = a1 + 9;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v6 + 96LL))(*v6, v9, (__int64)a1 + 196);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 47LL;
    goto LABEL_24;
  }
  if ( a1 == (__int64 *)32 )
    v10 = 0LL;
  else
    v10 = a1 + 10;
  v11 = *(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(*(_QWORD *)*v7 + 72LL);
  if ( (char *)v11 == (char *)sub_1801119B0 )
    v12 = sub_1801119B0(*v7, v10, a1 + 25);
  else
    v12 = v11(*v7, v10, a1 + 25);
  v5 = v12;
  if ( v12 < 0 )
  {
    v16 = (unsigned int)v12;
    v15 = 48LL;
    goto LABEL_26;
  }
  v13 = *(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v7 + 24LL);
  if ( (char *)v13 == (char *)sub_180111B70 )
    sub_180111B70(*v7, a1 + 13);
  else
    v13(*v7, a1 + 13);
  return 0LL;
}
