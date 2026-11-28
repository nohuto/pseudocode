/*
 * XREFs of sub_180532A7C @ 0x180532A7C
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805329E4 @ 0x1805329E4 (sub_1805329E4.c)
 */

HWND __fastcall sub_180532A7C(__int64 a1)
{
  HWND result; // rax
  HWND v3; // rbp
  __int64 v4; // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  result = GetCapture();
  v3 = result;
  if ( *(_BYTE *)(a1 + 316) && result != *(HWND *)(a1 + 144) )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F48C0, &stru_180625CF0, &ppvOut) < 0
      || (v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut)) == 0
      || v3 != (HWND)v4 )
    {
      *(_BYTE *)(a1 + 316) = 0;
      sub_1805329E4(a1);
    }
    return (HWND)sub_180008184((__int64 *)&ppvOut);
  }
  return result;
}
