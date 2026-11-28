/*
 * XREFs of sub_1802FFB90 @ 0x1802FFB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FF564 @ 0x1802FF564 (sub_1802FF564.c)
 */

__int64 __fastcall sub_1802FFB90(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v4)(_QWORD, _DWORD *, __int64 *); // rdi
  void (__fastcall ***v6)(_QWORD, _DWORD *, __int64 *); // rdi
  double v7; // xmm0_8
  float v8; // xmm6_4
  float v9; // xmm0_4
  unsigned int v10; // ebx
  __int64 v12[2]; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  int v14; // [rsp+80h] [rbp+40h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF

  v12[0] = 0LL;
  v15 = 0LL;
  v4 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a2 + 8);
  sub_180008184(v12);
  (**v4)(v4, dword_1806B7AB8, v12);
  v6 = *(void (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a3 + 8);
  sub_180008184(&v15);
  (**v6)(v6, dword_1806B7AB8, &v15);
  v7 = (*(double (__fastcall **)(__int64))(*(_QWORD *)v12[0] + 24LL))(v12[0]);
  v8 = *(float *)&v7;
  v9 = (*(float (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  if ( v9 == v8 )
  {
    v13 = *(_DWORD *)(a2 + 16);
    v14 = *(_DWORD *)(a3 + 16);
    v10 = sub_1802FF564(&v14, &v13);
  }
  else
  {
    v10 = -1;
    if ( v9 > v8 )
      v10 = 1;
  }
  sub_180008184(&v15);
  sub_180008184(v12);
  return v10;
}
