/*
 * XREFs of sub_1800B4CA0 @ 0x1800B4CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180098CA0 @ 0x180098CA0 (sub_180098CA0.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B4CA0(__int64 a1, IUnknown *a2, const WCHAR *a3, _OWORD *a4)
{
  unsigned __int64 v5; // r9
  __int64 result; // rax
  __int64 (__fastcall *v9)(__int64, IUnknown *, _OWORD *); // rdi
  __int64 v10; // [rsp+20h] [rbp-18h]

  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  result = sub_1800B2050(a1, (__int64)a2, a3, v5, v10, (_QWORD *)(a1 + 56));
  if ( (int)result >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(__int64, IUnknown *, _OWORD *))(*(_QWORD *)(a1 - 48) + 72LL);
    if ( v9 == sub_180098CA0 )
      return sub_180098CA0(a1 - 48, a2, a4);
    else
      return v9(a1 - 48, a2, a4);
  }
  return result;
}
