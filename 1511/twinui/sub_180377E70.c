/*
 * XREFs of sub_180377E70 @ 0x180377E70
 * Callers:
 *     sub_1803830F0 @ 0x1803830F0 (sub_1803830F0.c)
 * Callees:
 *     sub_18004E39C @ 0x18004E39C (sub_18004E39C.c)
 *     sub_18004E3D0 @ 0x18004E3D0 (sub_18004E3D0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180377D6C @ 0x180377D6C (sub_180377D6C.c)
 *     sub_180552F64 @ 0x180552F64 (sub_180552F64.c)
 */

__int64 sub_180377E70(HGDIOBJ h, __int64 a2, __int64 a3, ...)
{
  HDC v5; // rdi
  signed __int32 v6; // ebx
  HGDIOBJ v7; // r14
  HGDIOBJ ha; // [rsp+30h] [rbp-30h] BYREF
  int v10[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  HDC hdc; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  va_list va1; // [rsp+A0h] [rbp+40h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  sub_18004E3D0(&v12, 0LL);
  v5 = hdc;
  if ( !hdc )
  {
    v6 = sub_1800B1F90();
    if ( v6 < 0 )
      goto LABEL_8;
    v5 = hdc;
  }
  v10[0] = 0;
  v10[1] = 0;
  v11 = v14;
  v7 = SelectObject(v5, h);
  v6 = sub_180552F64(hdc);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)a2 + 24LL))(a2, &ha);
    if ( v6 >= 0 )
      sub_180377D6C(hdc, ha, v10, (int *)va, 0xFFu);
  }
  SelectObject(v5, v7);
LABEL_8:
  sub_18004E39C(&v12);
  return (unsigned int)v6;
}
