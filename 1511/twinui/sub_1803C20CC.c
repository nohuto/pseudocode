/*
 * XREFs of sub_1803C20CC @ 0x1803C20CC
 * Callers:
 *     sub_1803C2480 @ 0x1803C2480 (sub_1803C2480.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C20CC(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v7; // edi
  unsigned int i; // esi
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-20h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a2 + 24))(a2, &v11);
  if ( v7 >= 0 )
  {
    for ( i = 0; i < v11; ++i )
    {
      if ( v7 < 0 )
        break;
      v9 = *a2;
      v12 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const IID *, __int64 *))(v9 + 32))(
             a2,
             i,
             &stru_1806C3FD0,
             &v12);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v13);
        if ( v7 >= 0
          && (!a3 || !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 56LL))(a3, v13))
          && (*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 56LL))(a4, v13) == 1 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a4 + 40LL))(a4, v13);
        }
      }
      sub_180008184(&v12);
    }
  }
  return (unsigned int)v7;
}
