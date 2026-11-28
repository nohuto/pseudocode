/*
 * XREFs of sub_18057A730 @ 0x18057A730
 * Callers:
 *     sub_18057A230 @ 0x18057A230 (sub_18057A230.c)
 *     sub_18057A2B0 @ 0x18057A2B0 (sub_18057A2B0.c)
 *     sub_18057A410 @ 0x18057A410 (sub_18057A410.c)
 *     sub_18057A520 @ 0x18057A520 (sub_18057A520.c)
 * Callees:
 *     sub_180028024 @ 0x180028024 (sub_180028024.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057A730(LPUNKNOWN punkOuter, IUnknown *a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rdi
  LPUNKNOWN v6; // rsi
  int v7; // ebx
  HRESULT v8; // ebx
  LPUNKNOWN ppunkMarshal; // [rsp+48h] [rbp+10h] BYREF

  ppunkMarshal = a2;
  *a3 = 0LL;
  v3 = (RTL_SRWLOCK *)&punkOuter[4];
  AcquireSRWLockShared((PSRWLOCK)&punkOuter[4]);
  v6 = punkOuter + 5;
  v7 = -(punkOuter[5].__vftable == 0LL);
  ReleaseSRWLockShared(v3);
  if ( v7 >= 0 )
    return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, _DWORD *, _QWORD *))v6->QueryInterface)(
             v6->__vftable,
             &dword_1805F6828,
             a3);
  ppunkMarshal = 0LL;
  sub_1800B27BC((volatile signed __int32 **)&ppunkMarshal);
  v8 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive(v3);
    if ( v6->__vftable )
      v8 = 0;
    else
      sub_180028024((__int64 *)&punkOuter[5], (__int64 *)&ppunkMarshal);
    ReleaseSRWLockExclusive(v3);
  }
  sub_1800B27BC((volatile signed __int32 **)&ppunkMarshal);
  if ( v8 >= 0 )
    return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, _DWORD *, _QWORD *))v6->QueryInterface)(
             v6->__vftable,
             &dword_1805F6828,
             a3);
  return (unsigned int)v8;
}
