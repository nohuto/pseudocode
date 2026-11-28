/*
 * XREFs of ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x18003D018
 * Callers:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18003BE3C (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 * Callees:
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C254 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004D4EC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall wistd::swap_wil<wil::details_abi::heap_buffer>(__int128 *a1, __int128 *a2)
{
  __int64 v4; // xmm0_8
  DirectUI **v5; // rcx
  DirectUI *v6; // rax
  __int128 v7; // xmm0
  void *v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-38h]
  __int128 v10; // [rsp+28h] [rbp-30h]
  DirectUI *v11; // [rsp+40h] [rbp-18h] BYREF

  v10 = *a1;
  v4 = *((_QWORD *)a1 + 2);
  v5 = (DirectUI **)a1 + 3;
  v9 = v4;
  v6 = *v5;
  *v5 = 0LL;
  v7 = *a2;
  v11 = v6;
  *a1 = v7;
  *((_QWORD *)a1 + 2) = *((_QWORD *)a2 + 2);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(v5, (DirectUI **)a2 + 3);
  *a2 = v10;
  *((_QWORD *)a2 + 2) = v9;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((DirectUI **)a2 + 3, &v11);
  if ( v11 )
    DirectUI::HFree(v11, v8);
}
