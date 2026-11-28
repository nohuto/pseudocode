/*
 * XREFs of sub_1805D3DC8 @ 0x1805D3DC8
 * Callers:
 *     sub_1805D4900 @ 0x1805D4900 (sub_1805D4900.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D3DC8(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPVOID v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = ppv;
    sub_180008184(&v8);
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, 0LL, &v8);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) <= 0xFE )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v8 + 32LL))(v8, Buffer);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 144LL))(v8, *(_QWORD *)(a1 + 224));
          if ( v5 >= 0 )
          {
            sub_180007414(&v8);
            v5 = 0;
            *a3 = v8;
          }
        }
      }
      else
      {
        v5 = -2147024774;
      }
    }
    sub_180008184(&v8);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
