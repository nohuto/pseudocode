/*
 * XREFs of sub_18044BDE0 @ 0x18044BDE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044B478 @ 0x18044B478 (sub_18044B478.c)
 *     sub_18044B594 @ 0x18044B594 (sub_18044B594.c)
 *     sub_18044CBC8 @ 0x18044CBC8 (sub_18044CBC8.c)
 */

__int64 __fastcall sub_18044BDE0(
        __int64 a1,
        HSTRING a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        _DWORD *a4)
{
  __int64 v8; // r14
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF

  if ( a3 )
  {
    *a4 = 0;
    v8 = a1 - 40;
    v9 = sub_18044CBC8(a1 - 40, &v14);
    if ( v9 >= 0 )
    {
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v13[0] = 0LL;
          sub_180008184(v13);
          v9 = (**a3)(a3, &unk_1806B03A0, v13);
          if ( v9 >= 0 )
          {
            v12 = 0LL;
            v10 = v13[0];
            sub_1800B27BC(&v12);
            v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 48LL))(v10, &v12);
            if ( v9 >= 0 )
            {
              v11 = 0LL;
              sub_180008184(&v11);
              v9 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, __int64 *))v12)(
                     v12,
                     &stru_18061F3D8,
                     &v11);
              if ( v9 >= 0 )
              {
                v9 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v11 + 56LL))(v11, a2);
                if ( v9 >= 0 )
                  v9 = sub_18044B478(v8, a2, v11, a4);
              }
              sub_180008184(&v11);
            }
            sub_1800B27BC(&v12);
          }
          sub_180008184(v13);
        }
      }
      else
      {
        return (unsigned int)sub_18044B594(v8, a2, (__int64)a3, a4);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    *a4 = 2;
    return 2147942487LL;
  }
}
