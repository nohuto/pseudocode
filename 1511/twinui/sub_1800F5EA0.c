/*
 * XREFs of sub_1800F5EA0 @ 0x1800F5EA0
 * Callers:
 *     sub_180044830 @ 0x180044830 (sub_180044830.c)
 *     sub_1800F6360 @ 0x1800F6360 (sub_1800F6360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F5EA0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // esi
  __int64 (__fastcall *v6)(RTL_SRWLOCK *); // rdi
  int v7; // eax
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0;
  v9 = 0LL;
  sub_180008184((__int64 *)&v9);
  if ( (*(int (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)a2 + 240LL))(a2, &v9) >= 0 )
  {
    v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v9->Ptr + 3);
    if ( v6 == sub_1800E17D0 )
      v7 = sub_1800E17D0(v9);
    else
      v7 = v6(v9);
    LOBYTE(v3) = v7 == 2;
    *a3 = v3;
  }
  sub_180008184((__int64 *)&v9);
  return 0LL;
}
