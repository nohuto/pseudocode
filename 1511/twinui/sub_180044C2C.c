/*
 * XREFs of sub_180044C2C @ 0x180044C2C
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 * Callees:
 *     sub_180044CC8 @ 0x180044CC8 (sub_180044CC8.c)
 *     sub_180044DA0 @ 0x180044DA0 (sub_180044DA0.c)
 *     sub_180044E70 @ 0x180044E70 (sub_180044E70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_180044C2C(__int64 a1, _QWORD *a2, ...)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, void *, _QWORD *); // rdi
  int v6; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  va_list va1; // [rsp+58h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  *a2 = 0LL;
  v11 = 0LL;
  sub_180044DA0(&v11);
  v3 = sub_180044CC8(&v11, (__int64 *)va, va1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = (unsigned int)v3;
    v9 = 129LL;
LABEL_10:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp", v8);
    goto LABEL_6;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_180044E70 )
    v6 = sub_180044E70(v11, &unk_1805FE218, a2);
  else
    v6 = v5(v11, &unk_1805FE218, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 130LL;
    goto LABEL_10;
  }
  v4 = 0;
LABEL_6:
  sub_180044DA0(&v11);
  return v4;
}
