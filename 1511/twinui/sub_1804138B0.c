/*
 * XREFs of sub_1804138B0 @ 0x1804138B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180405A20 @ 0x180405A20 (sub_180405A20.c)
 *     sub_1804090AC @ 0x1804090AC (sub_1804090AC.c)
 *     sub_18041BD40 @ 0x18041BD40 (sub_18041BD40.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804138B0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+38h] BYREF
  __int64 v10; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v3 = *(_QWORD *)(a1 + 56);
  sub_180008184(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL))(v3, &v9);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    sub_18041BD40(&v8);
    v4 = sub_1804090AC(&v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      v6 = v9;
      if ( *(_QWORD *)(v8 + 72) != v9 )
      {
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        v10 = *(_QWORD *)(v5 + 72);
        *(_QWORD *)(v5 + 72) = v6;
        sub_180008184(&v10);
      }
      v4 = sub_180405A20(v5, &xmmword_18061F6D0, a2);
    }
    sub_18041BD40(&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v4;
}
