/*
 * XREFs of sub_1805AF4E0 @ 0x1805AF4E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805AF4E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a1 + 64) )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 56LL))(
           *(_QWORD *)(a1 + 80),
           a2,
           0LL,
           &v8);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = *(_QWORD *)(a1 + 48);
      sub_180008184(&v9);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v8, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 56LL))(
               *(_QWORD *)(a1 + 64),
               v9,
               a3);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
      }
      sub_180008184(&v9);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
