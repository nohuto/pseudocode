/*
 * XREFs of sub_180303228 @ 0x180303228
 * Callers:
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F2768 @ 0x1801F2768 (sub_1801F2768.c)
 *     sub_180304B9C @ 0x180304B9C (sub_180304B9C.c)
 */

__int64 __fastcall sub_180303228(__int64 a1)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rcx
  int v5; // esi
  __int64 v6; // rdi
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v9; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v10; // [rsp+78h] [rbp+38h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF

  DWORD2(v8) = 0;
  v9 = 0LL;
  *(_QWORD *)&v8 = sub_1803039B0;
  sub_180008184((__int64 *)&v9);
  v11 = a1;
  v2 = sub_1801F2768(&v10, &v11, &v8);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    sub_1801EFD60(v4);
  }
  v5 = sub_180304B9C((_DWORD)v4, (_DWORD)v3, 21, (unsigned int)&_ImageBase, 213, (__int64)&v9);
  if ( v3 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    v10 = v9;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int32 **))(*(_QWORD *)v6 + 64LL))(v6, 1LL, &v10);
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v5;
}
