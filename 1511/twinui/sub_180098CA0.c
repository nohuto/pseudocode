/*
 * XREFs of sub_180098CA0 @ 0x180098CA0
 * Callers:
 *     sub_1800B4CA0 @ 0x1800B4CA0 (sub_1800B4CA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1C74 @ 0x1800B1C74 (sub_1800B1C74.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098CA0(__int64 a1, IUnknown *a2, _OWORD *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  if ( a3 )
  {
    *(_OWORD *)(a1 + 84) = *a3;
  }
  else
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v5 = IUnknown_QueryService(a2, &stru_1805FA608, &stru_1805FA618, &ppvOut);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, IUnknown *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut + 56LL))(
             ppvOut,
             a2,
             *(_QWORD *)(a1 + 104),
             0LL,
             a1 + 84);
    sub_180008184((__int64 *)&ppvOut);
  }
  if ( v5 >= 0 )
    *(_BYTE *)(a1 + 112) = (int)sub_1800B1C74(*(LPCWSTR *)(a1 + 104)) >= 0;
  return (unsigned int)v5;
}
