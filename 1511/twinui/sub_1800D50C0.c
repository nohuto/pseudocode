/*
 * XREFs of sub_1800D50C0 @ 0x1800D50C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D50C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 80;
  sub_1800CA7D0((__int64 *)(a1 + 80));
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F4C58,
         &stru_1805F4C58,
         v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 132LL, "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", (unsigned int)v4);
  return v5;
}
