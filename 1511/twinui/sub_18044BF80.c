/*
 * XREFs of sub_18044BF80 @ 0x18044BF80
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

__int64 __fastcall sub_18044BF80(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), _DWORD *a3)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-8h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  if ( a2 )
  {
    *a3 = 0;
    v10 = 0LL;
    sub_180008184(&v10);
    v7 = (**a2)(a2, &unk_1806B03A0, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
      if ( v7 >= 0 )
      {
        v9 = 0LL;
        sub_180008184(&v9);
        v7 = (**a2)(a2, (void *)&stru_18061F3D8, &v9);
        if ( v7 >= 0 )
        {
          string = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, &string);
          if ( v7 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              v7 = -2147024809;
              *a3 = 2;
            }
            else
            {
              v7 = sub_18044CBC8(a1 - 16, &v13);
              if ( v7 >= 0 )
              {
                if ( v13 )
                {
                  if ( v13 == 1 )
                    v7 = sub_18044B478(a1 - 16, string, v9, a3);
                }
                else
                {
                  v12 = 0LL;
                  v8 = v10;
                  sub_1800B27BC(&v12);
                  v7 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v8 + 24LL))(v8, &v12);
                  if ( v7 >= 0 )
                  {
                    v11 = 0LL;
                    sub_180008184(&v11);
                    v7 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, __int64 *))v12)(
                           v12,
                           &unk_18061F6A0,
                           &v11);
                    if ( v7 >= 0 )
                      v7 = sub_18044B594(a1 - 16, string, v11, a3);
                    sub_180008184(&v11);
                  }
                  sub_1800B27BC(&v12);
                }
              }
            }
          }
          if ( string )
            WindowsDeleteString(string);
        }
        sub_180008184(&v9);
      }
    }
    sub_180008184(&v10);
    return (unsigned int)v7;
  }
  else
  {
    *a3 = 2;
    return 2147942487LL;
  }
}
