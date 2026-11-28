/*
 * XREFs of sub_1804FAACC @ 0x1804FAACC
 * Callers:
 *     sub_1804FB2E0 @ 0x1804FB2E0 (sub_1804FB2E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FAA64 @ 0x1804FAA64 (sub_1804FAA64.c)
 *     sub_1804FAE70 @ 0x1804FAE70 (sub_1804FAE70.c)
 *     sub_1804FAF28 @ 0x1804FAF28 (sub_1804FAF28.c)
 */

char __fastcall sub_1804FAACC(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  char v4; // si
  int v6; // eax
  __int64 v7; // rdx
  bool v8; // sf
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  LONG v17; // ecx
  __int64 v18; // rax
  _BOOL8 v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v23; // [rsp+80h] [rbp+30h] BYREF
  __int64 v24; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+98h] [rbp+48h] BYREF

  v2 = *a1;
  v4 = 0;
  v24 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 56))(a1, &v24);
  v7 = v24;
  v8 = v6 < 0;
  v9 = *a1;
  if ( v8 )
    v7 = 0LL;
  v25 = 0LL;
  v24 = v7;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 64))(a1, &v25);
  v11 = v25;
  v8 = v10 < 0;
  v12 = *a1;
  if ( v8 )
    v11 = 0LL;
  v21 = 0LL;
  v25 = v11;
  v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v12 + 72))(a1, &v21);
  v14 = v21;
  v8 = v13 < 0;
  v15 = *a1;
  if ( v8 )
    v14 = 0LL;
  v23 = 0;
  v21 = v14;
  v16 = (*(__int64 (__fastcall **)(__int64 *, LONG *))(v15 + 48))(a1, &v23);
  v17 = v23;
  if ( v16 < 0 )
    v17 = 0;
  pvarg.vt = 3;
  v18 = *a1;
  v23 = v17;
  pvarg.lVal = v17;
  v19 = (*(unsigned __int8 (__fastcall **)(__int64 *))(v18 + 40))(a1) != 0;
  if ( (unsigned __int8)sub_1804FAE70(a2, 30005LL, v24, v19)
    && (unsigned __int8)sub_1804FAE70(a2, 30012LL, v25, v19)
    && (unsigned __int8)sub_1804FAE70(a2, 30011LL, v21, v19)
    && (!v23 || (unsigned __int8)sub_1804FAF28(a2, 30003LL, &pvarg))
    && sub_1804FAA64(a2, 40013LL)
    && sub_1804FAA64(a2, 30022LL) )
  {
    v4 = 1;
  }
  VariantClear(&pvarg);
  return v4;
}
