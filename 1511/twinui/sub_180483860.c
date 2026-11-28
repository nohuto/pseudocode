/*
 * XREFs of sub_180483860 @ 0x180483860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047955C @ 0x18047955C (sub_18047955C.c)
 */

__int64 __fastcall sub_180483860(__int64 a1, __int64 a2, IUnknown *a3)
{
  _QWORD *v3; // rbx
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)(a1 + 296);
  sub_180008134((__int64 *)(a1 + 296), a2);
  if ( *v3 )
  {
    sub_180008134((__int64 *)(a1 + 392), a2);
    if ( *(_BYTE *)(a1 + 1464) && a3 )
    {
      if ( (int)sub_18047955C((__int64 *)(a1 + 1472), a3) >= 0
        && IUnknown_GetWindow(*(IUnknown **)(a1 + 1432), &phwnd) >= 0 )
      {
        SendMessageW(phwnd, 0x111u, 1uLL, 0LL);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 72) + 24LL))(a1 + 72);
    }
  }
  return 0LL;
}
