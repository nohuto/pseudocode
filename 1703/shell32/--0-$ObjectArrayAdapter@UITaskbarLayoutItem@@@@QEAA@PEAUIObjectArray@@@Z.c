/*
 * XREFs of ??0?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1803EAACC
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800C120C (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITaskbarLayoutItem>::ObjectArrayAdapter<ITaskbarLayoutItem>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      13LL,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)v4);
  return a1;
}
