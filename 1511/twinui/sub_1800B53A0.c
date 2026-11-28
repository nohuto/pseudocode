/*
 * XREFs of sub_1800B53A0 @ 0x1800B53A0
 * Callers:
 *     sub_1800B4FC0 @ 0x1800B4FC0 (sub_1800B4FC0.c)
 * Callees:
 *     sub_1800B5410 @ 0x1800B5410 (sub_1800B5410.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274A18 @ 0x180274A18 (sub_180274A18.c)
 */

__int64 __fastcall sub_1800B53A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v11);
    if ( (int)result < 0 )
      return result;
    v3 = v11;
  }
  v6 = *(_DWORD *)(a1 + 40);
  v7 = *(_QWORD *)(a1 + 112);
  v8 = *(_QWORD *)(a1 + 88);
  v9 = *(_QWORD *)(a1 + 64);
  if ( a3 )
    return sub_180274A18(v9, v8, v7, v6, a3, v3);
  else
    return sub_1800B5410(v9, v8, v7, v6, v3, 0LL);
}
