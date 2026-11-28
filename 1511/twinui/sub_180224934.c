/*
 * XREFs of sub_180224934 @ 0x180224934
 * Callers:
 *     sub_180224A94 @ 0x180224A94 (sub_180224A94.c)
 * Callees:
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022473C @ 0x18022473C (sub_18022473C.c)
 */

__int64 __fastcall sub_180224934(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rdx
  volatile signed __int32 *v7; // [rsp+30h] [rbp-79h] BYREF
  __int128 v8; // [rsp+38h] [rbp-71h]
  __int128 v9; // [rsp+48h] [rbp-61h]
  __int64 v10; // [rsp+58h] [rbp-51h] BYREF
  __int128 v11; // [rsp+60h] [rbp-49h]
  __int128 v12; // [rsp+70h] [rbp-39h]
  _BYTE v13[8]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v14; // [rsp+88h] [rbp-21h] BYREF
  __int128 v15; // [rsp+98h] [rbp-11h]
  __int128 v16; // [rsp+C0h] [rbp+17h] BYREF

  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 24LL))(a2, &v16);
  v7 = 0LL;
  sub_1800150B8(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a2 + 112LL))(a2, &v7);
  if ( v4 >= 0 )
  {
    while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, 1LL, v13) >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      sub_1800CF278(&v10, v14);
      v9 = v15;
      v8 = v16;
      v11 = v15;
      v12 = v16;
      sub_18022473C(a1 + 152, v5, &v14, (__int64)&v10);
      sub_1800CA7D0(&v10);
    }
  }
  sub_1800150B8(&v7);
  return (unsigned int)v4;
}
