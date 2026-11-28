/*
 * XREFs of ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140038D58
 * Callers:
 *     ?StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z @ 0x140038E68 (-StopGlobalTraceLoggingActivity@CGlobalStore@@QEAAXKKKHHHK@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x14002AE0C (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x14003D6CC (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     _TlgCreateSz @ 0x14003DA50 (_TlgCreateSz.c)
 */

void __fastcall CGlobalStore::DeleteGlobalTraceLoggingActivity(CGlobalStore *this)
{
  _DWORD *v1; // rbx
  int v3; // ecx
  UINT32 cData; // r9d
  int v5; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v10[16]; // [rsp+70h] [rbp-28h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 33);
  if ( v1 )
  {
    if ( *v1 == 1 )
    {
      *v1 = 2;
      _TlgWriteActivityAutoStop<70368744177664,5>(&hProvider, v1 + 2);
    }
    *v1 = 3;
    operator delete(v1);
    *((_QWORD *)this + 33) = 0LL;
  }
  else if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000002uLL) )
    {
      v3 = *(_DWORD *)(*((_QWORD *)this + 32) + 88LL);
      v9 = 0;
      v5 = v3;
      v7 = &v5;
      v8 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, "Tried to delete WinLogonActivity Activity when there was none.");
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14007E9CA, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
