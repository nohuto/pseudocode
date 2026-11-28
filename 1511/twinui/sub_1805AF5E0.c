/*
 * XREFs of sub_1805AF5E0 @ 0x1805AF5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805AF5E0(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned int *v9; // rdx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 64) )
  {
    v7 = *(_QWORD *)(a1 + 48);
    v11 = 0LL;
    sub_180008184(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, a2, &v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
             *(_QWORD *)(a1 + 64),
             v11,
             a3);
      if ( v6 == -2147483638 )
        v6 = 0;
    }
    sub_180008184(&v11);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 112) == 1 )
      {
        if ( a3 )
        {
          v6 = 0;
          v8 = *(_QWORD *)(a1 + 176);
          if ( v8 != *(_QWORD *)(a1 + 192) || (v6 = sub_1805C9B7C(a1 + 168, v8 + 1), v6 >= 0) )
          {
            v9 = (unsigned int *)(*(_QWORD *)(a1 + 168) + 4 * (*(_QWORD *)(a1 + 176))++);
            if ( v9 )
              *v9 = a2;
          }
        }
      }
      if ( v6 >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 88LL))(
                               *(_QWORD *)(a1 + 48),
                               a2,
                               a3);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
