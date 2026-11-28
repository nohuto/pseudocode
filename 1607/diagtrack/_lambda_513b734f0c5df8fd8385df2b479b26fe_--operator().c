/*
 * XREFs of _lambda_513b734f0c5df8fd8385df2b479b26fe_::operator() @ 0x1800AAEE4
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V?$allocator@H@std@@XJ@std@@EEAAX$$QEAJ@Z @ 0x1800ADFC0 (-_Do_call@-$_Func_impl@V_lambda_513b734f0c5df8fd8385df2b479b26fe_@@V-$allocator@H@std@@XJ@std@@E.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall lambda_513b734f0c5df8fd8385df2b479b26fe_::operator()(
        __int64 a1,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // edi
  wil::details *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (int)a2;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D617, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v6 = 0LL;
  **(_DWORD **)(a1 + 16) = v4;
  if ( *(_QWORD *)a1 )
    v6 = **(wil::details ***)a1;
  wil::details::SetEvent(v6, a2);
}
