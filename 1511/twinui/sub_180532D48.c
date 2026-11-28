/*
 * XREFs of sub_180532D48 @ 0x180532D48
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 */

void __fastcall sub_180532D48(__int64 a1, __int64 a2)
{
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h]

  v4 = a2;
  if ( *(_DWORD *)(a1 + 140) != 6 || *(_DWORD *)(a1 + 320) )
  {
    if ( *(_QWORD *)(a1 + 160) )
    {
      ppvOut = 0LL;
      sub_1800CE624((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806A6880, &stru_1806B13E0, &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
      sub_1800CE624((__int64 *)&ppvOut);
    }
  }
  else
  {
    SetCapture(*(HWND *)(a1 + 144));
    *(_QWORD *)(a1 + 292) = v4;
    sub_18053342C(a1);
  }
}
