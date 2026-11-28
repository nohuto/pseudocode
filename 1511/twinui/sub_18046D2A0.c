/*
 * XREFs of sub_18046D2A0 @ 0x18046D2A0
 * Callers:
 *     sub_18046CE00 @ 0x18046CE00 (sub_18046CE00.c)
 *     sub_18046F180 @ 0x18046F180 (sub_18046F180.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18046D2A0(__int64 a1, char a2)
{
  __int64 v4; // rsi
  HRESULT v5; // ebx
  IUnknown *punkTarget; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 824);
  if ( v4 )
  {
    punkTarget = 0LL;
    sub_180008184((__int64 *)&punkTarget);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, IUnknown **))(*(_QWORD *)v4 + 120LL))(
           v4,
           0LL,
           dword_1806CA3A8,
           &punkTarget);
    if ( v5 >= 0 )
    {
      if ( a2 )
      {
        v5 = ConnectToConnectionPoint((IUnknown *)(a1 + 552), &riidEvent, 1, punkTarget, (DWORD *)(a1 + 912), 0LL);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 912) )
          v5 = ConnectToConnectionPoint((IUnknown *)(a1 + 552), &riidEvent, 0, punkTarget, (DWORD *)(a1 + 912), 0LL);
        *(_DWORD *)(a1 + 912) = 0;
      }
    }
    sub_180008184((__int64 *)&punkTarget);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
