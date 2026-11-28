/*
 * XREFs of sub_180098188 @ 0x180098188
 * Callers:
 *     sub_18009CCD0 @ 0x18009CCD0 (sub_18009CCD0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098188(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  __int64 result; // rax
  LPUNKNOWN v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = &off_1805F0818;
  *(_QWORD *)(a1 + 16) = 0LL;
  v5 = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &v5) >= 0 )
  {
    v3 = *v1;
    if ( *v1 )
    {
      *v1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ((void (__fastcall *)(LPUNKNOWN, _DWORD *, __int64 *))v5->QueryInterface)(v5, &dword_1805F6828, v1);
  }
  sub_1800B27BC(&v5);
  result = a1;
  *(_DWORD *)(a1 + 36) = 1;
  return result;
}
