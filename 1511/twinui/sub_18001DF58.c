/*
 * XREFs of sub_18001DF58 @ 0x18001DF58
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_18001DB2C @ 0x18001DB2C (sub_18001DB2C.c)
 *     sub_18001DE68 @ 0x18001DE68 (sub_18001DE68.c)
 *     sub_18003896C @ 0x18003896C (sub_18003896C.c)
 *     sub_180038CB0 @ 0x180038CB0 (sub_180038CB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001DF58(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // r15d
  void (__fastcall *v6)(__int64, __int64, _QWORD); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  v4 = *(_DWORD *)(a1 + 276);
  v14 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v6 = *(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 56LL);
  if ( (char *)v6 == (char *)sub_180038CB0 )
    sub_180038CB0(v2, a1 + 240, v4);
  else
    v6(v2, a1 + 240, v4);
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      407LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (unsigned int)v7);
  }
  else
  {
    for ( i = 0; i < v12; ++i )
    {
      v13 = 0LL;
      sub_180017E10(&v13);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             i,
             &unk_1805F11E0,
             &v13) >= 0 )
        sub_18001DE68((_QWORD *)a1, v13);
      sub_180017E10(&v13);
    }
    if ( *(_DWORD *)(a1 + 260) == 1 && !*(_BYTE *)(a1 + 257) )
      sub_18001DB2C(a1, a2);
    v8 = 0;
  }
  sub_18003896C(&v14);
  return v8;
}
