/*
 * XREFs of sub_1802FBFF0 @ 0x1802FBFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FBFF0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *), _QWORD *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, void *, _QWORD *); // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+28h] [rbp-40h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  (**a2)(a2, &unk_1806B7A50, &v9);
  if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v10) + 20) == 9 )
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 32);
  else
    v6 = *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 48);
  v7 = (**v6)(v6, &unk_180621948, a3);
  sub_180008184(&v9);
  return v7;
}
