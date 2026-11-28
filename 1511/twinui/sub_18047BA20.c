/*
 * XREFs of sub_18047BA20 @ 0x18047BA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455900 @ 0x180455900 (sub_180455900.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047BA20(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, __int64, _QWORD *); // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  v12[1] = -2LL;
  *a3 = 0LL;
  if ( *(_BYTE *)(a1 + 1464) && (v6 = *(_DWORD **)(a1 + 416), *v6) )
  {
    if ( *v6 == 1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(a1 + 40) + 80LL))(a1 + 40, &v13) >= 0 )
    {
      v12[0] = 0LL;
      v7 = *(_QWORD *)(a1 + 736);
      sub_180008184(v12);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v13, v12);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        v9 = v12[0];
        sub_180008184(&v15);
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, &v15);
        if ( v8 >= 0 )
        {
          v14 = 0LL;
          v10 = v15;
          sub_180008184((__int64 *)&v14);
          v8 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64, _QWORD *)))(*(_QWORD *)v10 + 64LL))(
                 v10,
                 &v14);
          if ( v8 >= 0 )
            v8 = (**v14)(v14, a2, a3);
          sub_180008184((__int64 *)&v14);
        }
        sub_180008184(&v15);
      }
      sub_180008184(v12);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  else
  {
    return (unsigned int)sub_180455900(a1 + 96, a2, a3);
  }
  return (unsigned int)v8;
}
