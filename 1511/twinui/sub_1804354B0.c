/*
 * XREFs of sub_1804354B0 @ 0x1804354B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804374B4 @ 0x1804374B4 (sub_1804374B4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804354B0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180658B40);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    if ( a2 )
    {
      sub_180008184(&v6);
      WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 264), 0LL);
      v4 = sub_1804374B4((IUnknown *)(a1 - 72));
    }
    if ( v4 >= 0 )
    {
      *(_BYTE *)(a1 + 145) = 1;
      v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v6, a2);
    }
    sub_180008184(&v6);
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
