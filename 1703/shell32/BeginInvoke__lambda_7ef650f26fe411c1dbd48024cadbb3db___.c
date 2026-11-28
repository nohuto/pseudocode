/*
 * XREFs of BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x180361460
 * Callers:
 *     ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x180366E80 (-OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___ @ 0x180362CBC (CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___--CDispatchNotification__lambda.c)
 */

__int64 __fastcall BeginInvoke__lambda_7ef650f26fe411c1dbd48024cadbb3db_(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  int v6; // eax
  unsigned int v7; // edi

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5
    && (v4 = CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___::CDispatchNotification__lambda_7ef650f26fe411c1dbd48024cadbb3db___(
               v5,
               a2)) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = -1;
  }
  if ( v6 == -1 )
    v7 = -2147024882;
  else
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
