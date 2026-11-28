/*
 * XREFs of RegisterWMsgServer @ 0x140023704
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400230CC (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall RegisterWMsgServer(__int64 a1))(int, int, int, int, __int64)
{
  __int64 (__fastcall *v1)(); // r8
  __int64 (__fastcall *v2)(); // rax
  __int64 (__fastcall *v4)(); // rax
  bool v5; // zf
  __int64 (__fastcall *v6)(); // rax
  __int64 (__fastcall *v7)(int, int, int, int, __int64); // rcx
  __int64 (__fastcall *result)(int, int, int, int, __int64); // rax

  v1 = DefaultWMsgPSPHandler;
  v2 = DefaultWMsgPSPHandler;
  if ( *(_QWORD *)a1 )
    v2 = *(__int64 (__fastcall **)())a1;
  qword_1400900B8 = (__int64)v2;
  if ( *(_QWORD *)(a1 + 8) )
    qword_1400900C0 = *(_QWORD *)(a1 + 8);
  else
    qword_1400900B8 = (__int64)DefaultWMsgPSPHandler;
  v4 = DefaultWMsgPSPHandler;
  if ( *(_QWORD *)(a1 + 16) )
    v4 = *(__int64 (__fastcall **)())(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24) == 0LL;
  qword_1400900C8 = (__int64)v4;
  v6 = DefaultWMsgReconnectionUpdateHandler;
  if ( !v5 )
    v6 = *(__int64 (__fastcall **)())(a1 + 24);
  v7 = DefaultWMsgNotifyHandler;
  v5 = *(_QWORD *)(a1 + 32) == 0LL;
  qword_1400900D0 = (__int64)v6;
  result = DefaultWMsgNotifyHandler;
  if ( !v5 )
    result = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 32);
  v5 = *(_QWORD *)(a1 + 40) == 0LL;
  qword_1400900D8 = (__int64)result;
  if ( !v5 )
    v1 = *(__int64 (__fastcall **)())(a1 + 40);
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  qword_1400900E0 = (__int64)v1;
  if ( !v5 )
    v7 = *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 48);
  qword_1400900E8 = (__int64)v7;
  return result;
}
