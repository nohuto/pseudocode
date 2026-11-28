/*
 * XREFs of sub_1804D79A0 @ 0x1804D79A0
 * Callers:
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804D46D0 @ 0x1804D46D0 (sub_1804D46D0.c)
 *     sub_1804D4948 @ 0x1804D4948 (sub_1804D4948.c)
 *     sub_1804D4AF0 @ 0x1804D4AF0 (sub_1804D4AF0.c)
 *     sub_1804D77D4 @ 0x1804D77D4 (sub_1804D77D4.c)
 *     sub_1804D84A8 @ 0x1804D84A8 (sub_1804D84A8.c)
 */

__int64 __fastcall sub_1804D79A0(__int64 a1, __int64 a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+68h] [rbp+38h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v4 = sub_1804D77D4(a2);
    sub_1804D84A8(*((_QWORD *)RequestContext + 12), 12LL, v5, v4);
  }
  v14 = 0LL;
  v6 = *(_QWORD *)(a1 + 216);
  sub_180008184(&v14);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v14);
  if ( v7 < 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(a2 + 16) == 2 )
  {
    v15 = 0LL;
    v8 = v14;
    sub_1800B27BC(&v15);
    if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v8 + 176LL))(v8, &v15) >= 0 )
      v7 = combase_140(v15, 0LL);
    sub_1800B27BC(&v15);
  }
  if ( v7 < 0 )
    goto LABEL_16;
  v9 = *(_QWORD *)(a1 + 224);
  v15 = 0LL;
  v7 = sub_1800B7950((__int64 *)&v15, (__int64)&stru_18061F8B0, v9, 1);
  if ( v7 >= 0 )
  {
    v10 = sub_1804D4948(v13, (__int64 *)&v15, &v14);
    v7 = sub_1804D46D0(v11, (__int64)v10);
    sub_1804D4AF0(v13);
  }
  sub_1800D9E60((__int64 *)&v15);
  if ( v7 < 0 )
  {
LABEL_16:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xDu, (__int64)&unk_1806D2960, v7);
    }
  }
  return sub_180008184(&v14);
}
