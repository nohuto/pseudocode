/*
 * XREFs of sub_1800B69E4 @ 0x1800B69E4
 * Callers:
 *     sub_1800B6868 @ 0x1800B6868 (sub_1800B6868.c)
 *     sub_1801F92FC @ 0x1801F92FC (sub_1801F92FC.c)
 *     sub_1801F93AC @ 0x1801F93AC (sub_1801F93AC.c)
 *     sub_1801F945C @ 0x1801F945C (sub_1801F945C.c)
 *     sub_1801F950C @ 0x1801F950C (sub_1801F950C.c)
 *     sub_180267224 @ 0x180267224 (sub_180267224.c)
 *     sub_1802672D4 @ 0x1802672D4 (sub_1802672D4.c)
 *     sub_180267384 @ 0x180267384 (sub_180267384.c)
 *     sub_180267434 @ 0x180267434 (sub_180267434.c)
 *     sub_1802674E4 @ 0x1802674E4 (sub_1802674E4.c)
 *     sub_18042E5E8 @ 0x18042E5E8 (sub_18042E5E8.c)
 *     sub_18042E690 @ 0x18042E690 (sub_18042E690.c)
 *     sub_18042E750 @ 0x18042E750 (sub_18042E750.c)
 *     sub_18042E81C @ 0x18042E81C (sub_18042E81C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B69E4(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  LPUNKNOWN v4; // rdi
  __int64 result; // rax
  LPUNKNOWN v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = (__int64 *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = &off_1805F0818;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &v6) >= 0 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64 *))v6->QueryInterface)(v6, &dword_1805F6828, v1);
  }
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v4->Release)(v4);
  }
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &off_1805F09D8;
  *(_QWORD *)(a1 + 8) = &off_1805F08F0;
  *(_QWORD *)(a1 + 16) = &off_1805F08B0;
  *(_QWORD *)(a1 + 24) = &off_1805F0860;
  *(_QWORD *)(a1 + 32) = &off_1805F0818;
  result = a1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 76) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 72) = 256;
  return result;
}
