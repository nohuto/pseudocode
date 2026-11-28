/*
 * XREFs of sub_180562DB4 @ 0x180562DB4
 * Callers:
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_180378ED4 @ 0x180378ED4 (sub_180378ED4.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 *     sub_180562824 @ 0x180562824 (sub_180562824.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004E830 @ 0x18004E830 (sub_18004E830.c)
 *     sub_1800516EC @ 0x1800516EC (sub_1800516EC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180562DB4(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // edi
  HANDLE v5; // rsi
  LPVOID v6; // rax
  __int64 (__fastcall **v8)(); // [rsp+30h] [rbp-10h] BYREF
  HANDLE v9; // [rsp+38h] [rbp-8h]
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  HANDLE h; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, &v10);
  if ( v4 >= 0 )
  {
    if ( v10 == 2 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)a1 + 24LL))(a1, &h);
      if ( v4 >= 0 )
      {
        v9 = CopyImage(h, 0, 0, 0, 0x2000u);
        v8 = &off_18060DDA0;
        if ( v9 || (v4 = sub_1800B1F90(), v4 >= 0) )
        {
          ppv = 0LL;
          sub_180008184((__int64 *)&ppv);
          v4 = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, &ppv);
          if ( v4 >= 0 )
          {
            v5 = v9;
            v9 = 0LL;
            v4 = (*(__int64 (__fastcall **)(LPVOID, HANDLE, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, v5, v10);
            if ( v4 >= 0 )
            {
              sub_18004E830((__int64)ppv);
              v6 = ppv;
              ppv = 0LL;
              *a2 = v6;
            }
          }
          sub_180008184((__int64 *)&ppv);
        }
        v8 = &off_18060DDA0;
        sub_1800516EC((__int64)&v8);
      }
    }
    else
    {
      *a2 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
  return (unsigned int)v4;
}
