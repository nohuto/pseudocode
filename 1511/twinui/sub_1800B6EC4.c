/*
 * XREFs of sub_1800B6EC4 @ 0x1800B6EC4
 * Callers:
 *     sub_1800B74E0 @ 0x1800B74E0 (sub_1800B74E0.c)
 *     sub_1801DC500 @ 0x1801DC500 (sub_1801DC500.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B6EC4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  HRESULT Service; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F0370, &stru_1805F0360, (void **)&a5);
  if ( Service >= 0 )
    Service = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, _QWORD *))(*a5 + 56LL))(a5, a3, a2, a4, v5);
  sub_180008184((__int64 *)&a5);
  return (unsigned int)Service;
}
