/*
 * XREFs of sub_1804FC3D8 @ 0x1804FC3D8
 * Callers:
 *     sub_1804FC1B8 @ 0x1804FC1B8 (sub_1804FC1B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FBEEC @ 0x1804FBEEC (sub_1804FBEEC.c)
 */

_QWORD *__fastcall sub_1804FC3D8(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_1804FBEEC(&v7, a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
