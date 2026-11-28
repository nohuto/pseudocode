/*
 * XREFs of ?GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1802D0170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x1802D0C34 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

__int64 __fastcall CSummaryPage::GetSubItemControl(
        CSummaryPage *this,
        int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  __int64 result; // rax
  void **v8; // rbx
  void *v9; // rcx

  v5 = a5;
  *a5 = 0LL;
  if ( a3 <= 0 )
    return 2147500037LL;
  result = CSummaryPage::_GetItemData((CSummaryPage *)((char *)this - 16), a2, (struct PROPLISTVIEWDATA **)&a5);
  if ( (int)result >= 0 )
  {
    v8 = a5;
    v9 = a5[4];
    if ( v9 )
    {
      result = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v9 + 88LL))(v9, a5[2]);
      if ( (int)result >= 0 )
        return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v8[4])(v8[4], a4, v5);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
