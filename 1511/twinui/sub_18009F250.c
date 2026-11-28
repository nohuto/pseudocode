/*
 * XREFs of sub_18009F250 @ 0x18009F250
 * Callers:
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_18009D380 @ 0x18009D380 (sub_18009D380.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009F250(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rdi
  __int64 result; // rax
  LPUNKNOWN ppunkMarshal; // [rsp+30h] [rbp+8h] BYREF

  ppunkMarshal = 0LL;
  v1 = a1 + 16;
  *(_QWORD *)a1 = &off_1805F0818;
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_1800B27BC(&ppunkMarshal);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    sub_1800CA7D0(v1);
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &dword_1805F6828,
      v1);
  }
  sub_1800B27BC(&ppunkMarshal);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805EF110;
  *(_QWORD *)(a1 + 24) = off_1805EF0E8;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1805EF098;
  *(_QWORD *)(a1 + 24) = off_1805EF070;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  return result;
}
