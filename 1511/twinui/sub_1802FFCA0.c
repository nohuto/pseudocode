/*
 * XREFs of sub_1802FFCA0 @ 0x1802FFCA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FF564 @ 0x1802FF564 (sub_1802FF564.c)
 *     sub_18057AD84 @ 0x18057AD84 (sub_18057AD84.c)
 */

__int64 __fastcall sub_1802FFCA0(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, _DWORD *, __int64 *); // rdi
  __int64 v7; // rsi
  const WCHAR *v8; // rax
  unsigned int v9; // ebx
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  int v12; // [rsp+68h] [rbp+38h] BYREF
  int v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v11[0] = 0LL;
  v14 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))a2;
  sub_180008184(v11);
  (**v4)(v4, dword_1806B7B50, v11);
  v6 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))a3;
  sub_180008184(&v14);
  (**v6)(v6, dword_1806B7B50, &v14);
  v7 = v11[0];
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  v9 = sub_18057AD84(v8);
  if ( !v9 )
  {
    v12 = *(_DWORD *)(a3 + 16);
    v13 = *(_DWORD *)(a2 + 16);
    v9 = sub_1802FF564(&v13, &v12);
  }
  sub_180008184(&v14);
  sub_180008184(v11);
  return v9;
}
