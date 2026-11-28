/*
 * XREFs of sub_18044D260 @ 0x18044D260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044B3B4 @ 0x18044B3B4 (sub_18044B3B4.c)
 */

__int64 __fastcall sub_18044D260(__int64 a1, _DWORD *a2)
{
  int v2; // esi
  volatile signed __int32 **v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  *a2 = 0;
  v10 = 0LL;
  v4 = (volatile signed __int32 **)sub_180034DFC(&v8, (_QWORD *)(a1 + 32));
  v5 = sub_18044B3B4(v4, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v9 = 0LL;
    sub_180008184(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           &qword_1806A6DE0,
           &unk_1806CA1D8,
           &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v8);
      if ( v5 >= 0 )
      {
        LOBYTE(v2) = (_DWORD)v8 != 0;
        *a2 = v2;
      }
    }
    sub_180008184(&v9);
  }
  sub_180008184(&v10);
  return (unsigned int)v5;
}
