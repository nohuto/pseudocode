/*
 * XREFs of sub_18025F280 @ 0x18025F280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802498B8 @ 0x1802498B8 (sub_1802498B8.c)
 *     sub_18025E928 @ 0x18025E928 (sub_18025E928.c)
 *     sub_18041B1A0 @ 0x18041B1A0 (sub_18041B1A0.c)
 */

__int64 __fastcall sub_18025F280(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // esi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  sub_1802498B8(&v10);
  v4 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18025E928((__int64)v5, (_DWORD *)(a1 - 16)), v11 = v6, (v7 = v6) != 0) )
  {
    v8 = sub_18041B1A0(v6);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v4 = v7;
      v10 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_1802498B8(&v11);
  if ( v8 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a2 = v4;
  }
  sub_1802498B8(&v10);
  return (unsigned int)v8;
}
