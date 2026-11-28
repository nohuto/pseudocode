/*
 * XREFs of sub_1802DCF80 @ 0x1802DCF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802DCEE0 @ 0x1802DCEE0 (sub_1802DCEE0.c)
 *     sub_1802DF0F0 @ 0x1802DF0F0 (sub_1802DF0F0.c)
 */

__int64 __fastcall sub_1802DCF80(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int v9; // ebx
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  *a5 = 0LL;
  v9 = sub_1802DCEE0(a1, a2, &a5);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)a5 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
          return (unsigned int)-2147467263;
        v13 = 0LL;
        sub_180008184((__int64 *)&v13);
        v10 = sub_1802DF0F0(a1 - 24, &v13);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 168);
        v13 = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(*(_QWORD *)v11 + 128LL))(
                v11,
                &v13);
      }
      v9 = v10;
      if ( v10 >= 0 )
        v9 = (**v13)(v13, a4, v5);
      sub_180008184((__int64 *)&v13);
    }
    else
    {
      return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)v9;
}
