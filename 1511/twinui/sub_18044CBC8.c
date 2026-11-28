/*
 * XREFs of sub_18044CBC8 @ 0x18044CBC8
 * Callers:
 *     sub_18044BDE0 @ 0x18044BDE0 (sub_18044BDE0.c)
 *     sub_18044BF80 @ 0x18044BF80 (sub_18044BF80.c)
 *     sub_18044CD30 @ 0x18044CD30 (sub_18044CD30.c)
 *     sub_18044CFD0 @ 0x18044CFD0 (sub_18044CFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044B3B4 @ 0x18044B3B4 (sub_18044B3B4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18044CBC8(__int64 a1, _DWORD *a2)
{
  volatile signed __int32 **v3; // rax
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+30h]

  *a2 = 0;
  v8 = 0LL;
  v9 = &v7;
  v3 = (volatile signed __int32 **)sub_180034DFC(&v7, (_QWORD *)(a1 + 72));
  v4 = sub_18044B3B4(v3, &v8);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v5 = v8;
    sub_180008184(&v7);
    v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &stru_1806A5FC8,
           &stru_1806B7508,
           &v7,
           -2LL);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 112LL))(v7, a2);
    sub_180008184(&v7);
  }
  sub_180008184(&v8);
  return (unsigned int)v4;
}
