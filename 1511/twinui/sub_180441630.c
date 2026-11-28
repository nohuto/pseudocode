/*
 * XREFs of sub_180441630 @ 0x180441630
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043E26C @ 0x18043E26C (sub_18043E26C.c)
 *     sub_18043E394 @ 0x18043E394 (sub_18043E394.c)
 *     sub_18043E5EC @ 0x18043E5EC (sub_18043E5EC.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_3 @ 0x18043EC80 (-current_exception@std@@YA-AVexception_ptr@1@XZ_3.c)
 *     sub_18043F318 @ 0x18043F318 (sub_18043F318.c)
 *     sub_18043F370 @ 0x18043F370 (sub_18043F370.c)
 *     sub_180440070 @ 0x180440070 (sub_180440070.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180441630(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  __int64 *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v8[3]; // [rsp+28h] [rbp-31h] BYREF
  __int64 v9[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v10[80]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+67h] BYREF
  _BYTE *v12; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v13; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v14; // [rsp+D8h] [rbp+7Fh] BYREF

  sub_18043E26C(&v11, (_QWORD *)(a1 + 56));
  v1 = v11;
  if ( v11 )
  {
    v13 = v11;
    v3 = sub_18043E394((__int64 *)&v12, &v13);
    v4 = *v3;
    v14 = *v3;
    *v3 = 0LL;
    v5 = (__int64)v12;
    if ( v12 )
    {
      v12 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( v4 )
    {
      std::current_exception((__int64)v8);
      sub_18043F370((__int64)v9, (__int64)v8, &v11);
      v12 = v10;
      v6 = sub_18043F318((__int64)v10, (__int64)v9);
      v2 = sub_18043E5EC(v6, v4);
      sub_180440070(v9);
      sub_1800D9E60(v8);
    }
    else
    {
      v2 = -2147024882;
    }
    sub_180008184(&v14);
  }
  else
  {
    v2 = -2147024882;
  }
  if ( v1 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return v2;
}
