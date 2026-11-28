/*
 * XREFs of sub_180536140 @ 0x180536140
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180536140(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *), __int64 a3)
{
  __int64 v3; // rbx
  char v4; // bp
  int v7; // edi
  __int64 v8; // rsi
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a3;
  v11 = 0LL;
  if ( !a2 )
    goto LABEL_6;
  v10 = 0LL;
  sub_180008184(&v10);
  v7 = (**a2)(a2, dword_1806D55B8, &v10);
  if ( v7 >= 0 )
  {
    v8 = v10;
    sub_180008184(&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v11);
  }
  sub_180008184(&v10);
  if ( v7 >= 0 )
  {
    v3 = v11;
LABEL_6:
    LOBYTE(a3) = v4;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 184) + 144LL))(
           *(_QWORD *)(a1 + 184),
           v3,
           a3);
  }
  sub_180008184(&v11);
  return (unsigned int)v7;
}
