/*
 * XREFs of sub_1803204CC @ 0x1803204CC
 * Callers:
 *     sub_1803193D0 @ 0x1803193D0 (sub_1803193D0.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309EC0 @ 0x180309EC0 (sub_180309EC0.c)
 */

__int64 __fastcall sub_1803204CC(__int64 a1, unsigned int a2, __int64 a3)
{
  bool v4; // bp
  int v5; // r12d
  __int64 v7; // r15
  __int64 v8; // rdi
  int v9; // r13d
  int v10; // esi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  v7 = sub_180309EC0(a3);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 248);
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           a2,
           0LL,
           0LL,
           0LL,
           &v15);
    if ( v5 >= 0 )
    {
      v9 = v15;
      v10 = DWORD2(v15);
      v11 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 8) + 144LL))(a1 + 8, v14);
      if ( *v11 < v10 && v11[1] > v9 )
        v4 = *(_BYTE *)(a1 + 1353) != 0;
      LOBYTE(v12) = v4;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v12);
    }
  }
  return (unsigned int)v5;
}
