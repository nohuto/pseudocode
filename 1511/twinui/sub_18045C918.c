/*
 * XREFs of sub_18045C918 @ 0x18045C918
 * Callers:
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045C918(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  volatile signed __int32 *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_1800B27BC(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, volatile signed __int32 **, __int64))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &iid,
         &v8,
         -2LL);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, _QWORD *))v8)(v8, &stru_1805F5EB8, a3);
    if ( v6 < 0 )
    {
      v9 = 0LL;
      sub_180008184(&v9);
      v6 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, __int64 *))v8)(v8, dword_180623190, &v9);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, a3);
        if ( v6 >= 0 && !*a3 )
          v6 = -2147467259;
      }
      sub_180008184(&v9);
    }
  }
  sub_1800B27BC(&v8);
  return (unsigned int)v6;
}
