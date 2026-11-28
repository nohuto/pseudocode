/*
 * XREFs of sub_180038440 @ 0x180038440
 * Callers:
 *     sub_1800387F0 @ 0x1800387F0 (sub_1800387F0.c)
 * Callees:
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003A0B0 @ 0x18003A0B0 (sub_18003A0B0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180038440(__int64 a1)
{
  char v1; // di
  __int64 *v2; // r14
  bool v4; // si
  __int64 v5; // rdi
  __int64 v6; // rbp
  void (__fastcall *v7)(__int64, __int64); // rsi
  __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  LODWORD(v10) = 0;
  v2 = (__int64 *)(a1 + 792);
  *(_QWORD *)a1 = off_1805FC868;
  *(_QWORD *)(a1 + 248) = off_1805FC838;
  *(_QWORD *)(a1 + 256) = off_1805FC808;
  *(_QWORD *)(a1 + 264) = off_1805FC7E8;
  v4 = 0;
  if ( *(_QWORD *)(a1 + 792) )
  {
    v1 = 1;
    if ( *sub_180006CE8((_QWORD *)(a1 + 896), &v10) )
      v4 = 1;
  }
  if ( (v1 & 1) != 0 )
    sub_180007844(&v10);
  if ( v4 )
  {
    v5 = *v2;
    v6 = *sub_180006CE8((_QWORD *)(a1 + 896), &v11);
    v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL);
    if ( (char *)v7 == (char *)sub_18003A0B0 )
      sub_18003A0B0(v5, v6);
    else
      v7(v5, v6);
    sub_180007844(&v11);
  }
  v8 = *(_QWORD *)(a1 + 896);
  if ( v8 )
    *(_QWORD *)(v8 + 16) = 0LL;
  sub_180007844((__int64 *)(a1 + 896));
  sub_180008184((__int64 *)(a1 + 888));
  sub_180008184((__int64 *)(a1 + 872));
  sub_180008184((__int64 *)(a1 + 864));
  sub_180008184((__int64 *)(a1 + 856));
  sub_180008184((__int64 *)(a1 + 824));
  sub_1800905C0(a1 + 816);
  sub_180008184((__int64 *)(a1 + 808));
  sub_180008184((__int64 *)(a1 + 800));
  sub_1800FC5B0(v2);
  sub_180008184((__int64 *)(a1 + 784));
  sub_180008184((__int64 *)(a1 + 776));
  *(_DWORD *)(a1 + 276) = -1073741823;
  return sub_18008B720(a1);
}
