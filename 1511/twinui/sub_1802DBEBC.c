/*
 * XREFs of sub_1802DBEBC @ 0x1802DBEBC
 * Callers:
 *     sub_1802DA800 @ 0x1802DA800 (sub_1802DA800.c)
 *     sub_1802DAFB0 @ 0x1802DAFB0 (sub_1802DAFB0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CC190 @ 0x1802CC190 (sub_1802CC190.c)
 *     sub_1802E8048 @ 0x1802E8048 (sub_1802E8048.c)
 */

__int64 __fastcall sub_1802DBEBC(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rdi
  __int128 v9; // xmm0
  _DWORD v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v11[6]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v12[12]; // [rsp+A0h] [rbp-60h] BYREF

  memset(v11, 0, 0x58uLL);
  result = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(**(_QWORD **)(a1 + 232) + 48LL))(*(_QWORD *)(a1 + 232), v11);
  if ( (int)result >= 0 )
  {
    if ( LODWORD(v11[3]) == 3 && *(_DWORD *)(a1 + 256) == 3 )
    {
      v5 = *(_QWORD *)(a1 + 216);
      if ( v5 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 24LL))(*(_QWORD *)(a1 + 216));
    }
    v6 = 0;
    v7 = *(_QWORD *)(a1 + 360);
    v10[0] = 0;
    if ( !v7 )
      v7 = *(_QWORD *)(a1 + 368);
    if ( v7 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)(a1 + 232) + 56LL))(
                 *(_QWORD *)(a1 + 232),
                 a1 + 360,
                 v12);
      if ( (int)result < 0 )
        return result;
      sub_1802CC190(1, v12, (__int64)v11, 0LL, v10);
      v6 = v10[0];
    }
    result = sub_1802E8048((int)a1 + 256, v11[3], v6, a2, DWORD1(v11[3]));
    if ( (int)result >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 192);
      v9 = v11[0];
      *(_BYTE *)(a1 + 376) = 0;
      *(_OWORD *)(a1 + 360) = v9;
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 408LL))(v8, *((_QWORD *)&v11[2] + 1));
    }
  }
  return result;
}
