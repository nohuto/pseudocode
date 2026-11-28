/*
 * XREFs of sub_18031C06C @ 0x18031C06C
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180319AA8 @ 0x180319AA8 (sub_180319AA8.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 */

__int64 __fastcall sub_18031C06C(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  bool v5; // zf
  float v6; // xmm6_4
  __int64 result; // rax
  unsigned int v8; // r14d
  int v9; // r8d
  int v10; // r9d
  char v11; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 288);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, 17LL);
  v5 = *(_DWORD *)(a2 + 32) == 100;
  *(_BYTE *)(a2 + 16) = 1;
  if ( v5 )
    v6 = 1.0;
  else
    v6 = *(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 384LL);
  result = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
  if ( v6 != *(float *)(result + 372) )
  {
    *(_DWORD *)(a1 + 964) = *(_DWORD *)(a1 + 376);
    *(_DWORD *)(a1 + 968) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 128LL))(a1 + 8);
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 128LL))(a1 + 8);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 80LL))(a1 + 32) )
    {
      (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)(a1 + 8) + 112LL))(a1 + 8, &v11);
      sub_180319AA8(a1, v8);
    }
    return sub_180327D40(
             (unsigned int)*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344,
             *(_DWORD *)(a1 + 376),
             v9,
             v10,
             LODWORD(v6));
  }
  return result;
}
