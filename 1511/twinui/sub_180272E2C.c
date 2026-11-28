/*
 * XREFs of sub_180272E2C @ 0x180272E2C
 * Callers:
 *     sub_180270F6C @ 0x180270F6C (sub_180270F6C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180272E2C(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), &v10);
  if ( v4 >= 0 && v10 > 1 )
  {
    v8[0] = 0LL;
    v5 = *(_QWORD *)(a1 + 80);
    sub_180008184(v8);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, v8);
    if ( v4 >= 0
      && (*(int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(
           a2,
           *(_QWORD *)(a1 + 56),
           v8[0],
           &v9) >= 0
      && v9 )
    {
      v11 = 0LL;
      v6 = *(_QWORD *)(a1 + 80);
      sub_180008184(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v9, &v11);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80), v9);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
                 *(_QWORD *)(a1 + 80),
                 0LL,
                 v11);
      }
      sub_180008184(&v11);
    }
    sub_180008184(v8);
  }
  return (unsigned int)v4;
}
