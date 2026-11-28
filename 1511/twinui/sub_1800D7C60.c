/*
 * XREFs of sub_1800D7C60 @ 0x1800D7C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 *     sub_1800D7BF8 @ 0x1800D7BF8 (sub_1800D7BF8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801407DC @ 0x1801407DC (sub_1801407DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D7C60(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // r15
  int v7; // r8d
  int v8; // r9d
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, __int64); // rdi
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800CA7D0(a1 + 11);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F4CC8,
         &stru_1805F4CC8,
         a1 + 11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 129LL;
LABEL_17:
    v16 = (unsigned int)v4;
LABEL_19:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v16);
    return v5;
  }
  sub_1800FCF00(a1 + 12);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         a1 + 12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 130LL;
    goto LABEL_17;
  }
  sub_1800CA7D0(a1 + 13);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F4CD8,
         &stru_1805F4CD8,
         a1 + 13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 131LL;
    goto LABEL_17;
  }
  v6 = a1 + 14;
  sub_1800CE624(a1 + 14);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_1805F5268,
         &xmmword_1805F5268,
         a1 + 14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 132LL;
    goto LABEL_17;
  }
  sub_180008184(a1 + 15);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F34D8,
         &stru_1805F34E8,
         a1 + 15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = 133LL;
    goto LABEL_17;
  }
  v9 = sub_1801407DC((int)a1 + 256, a1[15], v7, v8, (__int64)(a1 - 2));
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( !sub_1800D7BF8((__int64)(a1 - 2)) )
      return 0LL;
    v11 = a1 == (__int64 *)16 ? 0LL : (__int64)(a1 + 6);
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v6 + 72LL);
    v13 = v12 == sub_1800D7800 ? sub_1800D7800(*v6, v11) : v12(*v6, v11);
    v5 = v13;
    if ( v13 >= 0 )
      return 0LL;
    v16 = (unsigned int)v13;
    v15 = 142LL;
    goto LABEL_19;
  }
  sub_1800E45D0(retaddr, 138LL, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", (unsigned int)v9);
  return v10;
}
