/*
 * XREFs of sub_1804A0DD8 @ 0x1804A0DD8
 * Callers:
 *     sub_1804A0660 @ 0x1804A0660 (sub_1804A0660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A0DD8(__int64 a1)
{
  HRESULT Window; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  Window = IUnknown_QueryService(*(IUnknown **)(a1 + 24), &stru_1806A6AD8, &stru_1806B4A08, &ppvOut);
  if ( Window >= 0 )
  {
    Window = IUnknown_GetWindow((IUnknown *)ppvOut, (HWND *)(a1 + 88));
    if ( Window >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 64));
      Window = (**(__int64 (__fastcall ***)(void *, void *, __int64))ppvOut)(ppvOut, &unk_1806218F8, a1 + 64);
    }
  }
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)Window;
}
