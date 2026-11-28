/*
 * XREFs of sub_1804BC918 @ 0x1804BC918
 * Callers:
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BC918(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  LPVOID v5; // rdi
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v5 = ppv;
    sub_180008184(&v7);
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, _DWORD *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &xmmword_180615520,
           dword_18060B040,
           &v7);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, a1, a2);
    sub_180008184(&v7);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
