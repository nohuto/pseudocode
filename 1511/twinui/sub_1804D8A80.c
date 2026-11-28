/*
 * XREFs of sub_1804D8A80 @ 0x1804D8A80
 * Callers:
 *     sub_1804C28B0 @ 0x1804C28B0 (sub_1804C28B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804D8E18 @ 0x1804D8E18 (sub_1804D8E18.c)
 */

__int64 __fastcall sub_1804D8A80(__int64 a1, __int64 *a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  UINT v6; // eax
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[256]; // [rsp+40h] [rbp-C0h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v5 = ppv;
    sub_180008184(&v9);
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v5 + 88LL))(v5, 0LL, &v9);
    if ( v4 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v6, Buffer, 255) - 1) <= 0xFE )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v9 + 32LL))(v9, Buffer);
        if ( v4 >= 0 )
        {
          v7 = v9;
          v9 = 0LL;
          *a2 = v7;
        }
      }
      else
      {
        v4 = -2147024774;
      }
    }
    sub_180008184(&v9);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804D8E18(*((_QWORD *)RequestContext + 12), 11LL, &unk_1806D2970, (unsigned int)v4, *a2);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
