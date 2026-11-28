/*
 * XREFs of sub_180553E38 @ 0x180553E38
 * Callers:
 *     sub_180431DE0 @ 0x180431DE0 (sub_180431DE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805547A4 @ 0x1805547A4 (sub_1805547A4.c)
 *     sub_180567D60 @ 0x180567D60 (sub_180567D60.c)
 */

__int64 sub_180553E38(__int64 a1, __int64 *a2, __int64 a3, ...)
{
  __int64 v3; // rax
  unsigned int v5; // esi
  int v8; // eax
  unsigned int v9; // ecx
  _QWORD v11[10]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v13; // [rsp+B8h] [rbp+48h] BYREF
  va_list va; // [rsp+B8h] [rbp+48h]
  va_list va1; // [rsp+C0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v3 = *a2;
  v5 = 0;
  LODWORD(v13) = 0;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v3 + 88))(a2, &v12) >= 0 )
  {
    memset(&v11[1], 0, 0x40uLL);
    LODWORD(v11[2]) = (unsigned __int8)(sub_180567D60(a2) & 2) >> 1;
    v11[0] = a1;
    v11[1] = v12;
    v11[3] = 0LL;
    v11[4] = a3;
    v11[5] = 0LL;
    v8 = sub_1805547A4(v11, (__int64 *)va);
    v9 = v13;
    if ( v8 < 0 )
      v9 = 0;
    v5 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v5;
}
