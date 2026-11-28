/*
 * XREFs of sub_1803001A0 @ 0x1803001A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FFE98 @ 0x1802FFE98 (sub_1802FFE98.c)
 */

__int64 __fastcall sub_1803001A0(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v6; // rsi
  const FILETIME *v7; // rdi
  const FILETIME *v8; // rax
  unsigned __int32 v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-28h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a2 + 32);
  sub_180008184(&v11);
  (**v4)(v4, dword_1806B7A50, &v11);
  v5 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a3 + 8);
  sub_180008184(&v12);
  (**v5)(v5, dword_1806B7A50, &v12);
  v6 = v11;
  v7 = (const FILETIME *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v13);
  v8 = (const FILETIME *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v14);
  v9 = sub_1802FFE98(v8, v7);
  sub_180008184(&v12);
  sub_180008184(&v11);
  return v9;
}
