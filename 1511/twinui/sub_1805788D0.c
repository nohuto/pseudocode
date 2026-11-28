/*
 * XREFs of sub_1805788D0 @ 0x1805788D0
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805788D0(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805EF440, 0LL, 4u, &stru_1805EF450, &ppv);
  if ( v2 >= 0 )
  {
    v10 = 0LL;
    v3 = ppv;
    sub_180008184(&v10);
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, _DWORD *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &xmmword_1806092C0,
           dword_18060B298,
           &v10);
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      v4 = v10;
      sub_1800C57DC((__int64)&v7);
      v8 = -1LL;
      v9 = -1LL;
      v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v7);
      if ( v2 >= 0 )
      {
        v5 = v7;
        v7 = 0LL;
        v9 = 0LL;
        v8 = 0LL;
        *a1 = v5;
      }
      sub_1800C57DC((__int64)&v7);
    }
    sub_180008184(&v10);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
