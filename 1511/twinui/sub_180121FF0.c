/*
 * XREFs of sub_180121FF0 @ 0x180121FF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180121FF0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v5; // eax
  int v6; // eax
  __int64 v7; // r14
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 128;
  sub_1800CA7D0((__int64 *)(a1 + 128));
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &stru_1805F6B00,
         v2);
  if ( v5 < 0 )
    sub_180145174(retaddr, 39LL, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v5);
  sub_1800FCF00((volatile signed __int32 **)(a1 + 184));
  v6 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F6B28,
         &stru_1805F6B28,
         a1 + 184);
  if ( v6 < 0 )
  {
    v9 = 41LL;
LABEL_11:
    sub_180145174(retaddr, v9, "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp", (unsigned int)v6);
    return 0LL;
  }
  if ( a1 == 16 )
    v7 = 0LL;
  else
    v7 = a1 + 64;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 184) + 88LL))(
         *(_QWORD *)(a1 + 184),
         v7,
         a1 + 256);
  if ( v6 < 0 )
  {
    v9 = 43LL;
    goto LABEL_11;
  }
  return 0LL;
}
