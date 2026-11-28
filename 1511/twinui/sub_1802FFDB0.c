/*
 * XREFs of sub_1802FFDB0 @ 0x1802FFDB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057AD84 @ 0x18057AD84 (sub_18057AD84.c)
 */

__int64 __fastcall sub_1802FFDB0(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v5)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v6; // rsi
  const WCHAR *v7; // rax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a2 + 32);
  sub_180008184(&v11);
  (**v4)(v4, dword_1806B79B8, &v11);
  v5 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a3 + 32);
  sub_180008184(&v10);
  (**v5)(v5, dword_1806B79B8, &v10);
  v6 = v11;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10);
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
  v8 = sub_18057AD84(v7);
  sub_180008184(&v10);
  sub_180008184(&v11);
  return v8;
}
