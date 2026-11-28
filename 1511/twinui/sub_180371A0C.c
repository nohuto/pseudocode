/*
 * XREFs of sub_180371A0C @ 0x180371A0C
 * Callers:
 *     sub_18036E8E0 @ 0x18036E8E0 (sub_18036E8E0.c)
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 *     sub_180370EB4 @ 0x180370EB4 (sub_180370EB4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18036F8AC @ 0x18036F8AC (sub_18036F8AC.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 */

__int64 __fastcall sub_180371A0C(RTL_SRWLOCK *a1, char a2, DWORD a3)
{
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // r8
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(a1 + 15);
  v7 = sub_18036F8AC((__int64)a1, a1[10].Ptr, a3);
  if ( v7 == -2147024784 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v11 = 0LL;
    if ( Context )
    {
      if ( (**(int (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 40LL))(v11, 2LL, &v10);
        if ( v10 )
          v7 = sub_18036F8AC((__int64)a1, a1[10].Ptr, a3);
      }
    }
    sub_180008184(&v11);
  }
  if ( v7 >= 0 && a2 )
    v7 = sub_1803717C0((__int64)a1, v6, v8);
  ReleaseSRWLockExclusive(a1 + 15);
  return (unsigned int)v7;
}
