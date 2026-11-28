/*
 * XREFs of sub_180316DC0 @ 0x180316DC0
 * Callers:
 *     sub_180312CD0 @ 0x180312CD0 (sub_180312CD0.c)
 *     sub_180313D80 @ 0x180313D80 (sub_180313D80.c)
 *     ?_Getint@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@0HHAEAH@Z @ 0x180313E90 (-_Getint@-$time_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@AEBAHAEAV-$ist.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180316DC0(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 *v5; // rsi
  __int64 v6; // rdi

  v1 = (__int64 *)(a1 + 576);
  v3 = *(_QWORD *)(a1 + 576);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 576));
    result = sub_180008184(v1);
  }
  v5 = (__int64 *)(a1 + 584);
  v6 = *(_QWORD *)(a1 + 584);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    return sub_180008184(v5);
  }
  return result;
}
