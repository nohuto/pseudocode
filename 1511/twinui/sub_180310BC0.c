/*
 * XREFs of sub_180310BC0 @ 0x180310BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180315D04 @ 0x180315D04 (sub_180315D04.c)
 *     sub_18033CB6C @ 0x18033CB6C (sub_18033CB6C.c)
 */

void __fastcall sub_180310BC0(_DWORD *a1)
{
  __int64 v2; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (a1[50] & 0x400) != 0 )
  {
    sub_18033CB6C(a1 + 254);
    v2 = (*(__int64 (__fastcall **)(_DWORD *, char *))(*(_QWORD *)a1 + 112LL))(a1, &v3);
    sub_180315D04(a1 - 2, *(unsigned int *)(v2 + 4));
  }
}
