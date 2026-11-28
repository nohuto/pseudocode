/*
 * XREFs of sub_18011DDB0 @ 0x18011DDB0
 * Callers:
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011DDB0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v4)(__int64, __int64); // rdi
  int v5; // eax
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rbx
  int v10; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v13 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(v2 + 24);
  if ( v4 == sub_1800762C0 )
    v5 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 112))(
           *(_QWORD *)(a2 + 112),
           &unk_1805EE438,
           &v13);
  else
    v5 = v4(a2, (__int64)&v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 54;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 136LL))(*(_QWORD *)(a1 + 8), v13);
    v6 = v7;
    if ( v7 >= 0 )
      goto LABEL_5;
    v10 = v7;
    v11 = 55;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v10);
LABEL_5:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
