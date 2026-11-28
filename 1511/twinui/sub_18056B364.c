/*
 * XREFs of sub_18056B364 @ 0x18056B364
 * Callers:
 *     sub_18056B880 @ 0x18056B880 (sub_18056B880.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056B31C @ 0x18056B31C (sub_18056B31C.c)
 *     sub_18056BBAC @ 0x18056BBAC (sub_18056BBAC.c)
 */

__int64 __fastcall sub_18056B364(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rsi
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = sub_18056B31C(a1);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v8 = *(_QWORD *)(a1 + 264);
    CoTaskMemFree(0LL);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8 + 96LL))(
           v8,
           *(_QWORD *)(a1 + 232),
           a2,
           &pv);
    if ( v7 >= 0 )
      v7 = sub_18056BBAC(pv, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
