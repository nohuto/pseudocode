/*
 * XREFs of ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003FD20
 * Callers:
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18003F2B8 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x1800E9FB0 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?UpdatePersonalizationHandlersForSession@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18003F690 (-UpdatePersonalizationHandlersForSession@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::SetInteractiveSessionId(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned __int32 a2)
{
  int v2; // eax
  const GUID *v4; // r9
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  UINT32 cData; // r10d
  unsigned int v11; // [rsp+30h] [rbp-39h] BYREF
  int v12; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v13[4]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v15; // [rsp+70h] [rbp+7h]
  UINT32 v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  unsigned int *v18; // [rsp+80h] [rbp+17h]
  UINT32 v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]

  v2 = *((_DWORD *)this + 46);
  v11 = a2;
  v12 = v2;
  _InterlockedExchange((volatile __int32 *)this + 46, a2);
  LODWORD(v4) = a2;
  if ( a2 != v2 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v17 = 0;
      v20 = 0;
      v15 = &v12;
      v18 = &v11;
      v16 = cData;
      v19 = cData;
      TlgWrite(v8, &unk_1801C9A34, v9, v4, cData, (EVENT_DATA_DESCRIPTOR *)pData);
      LODWORD(v4) = v11;
    }
    v5 = *((_QWORD *)this + 27);
    v6 = *((_QWORD *)this + 28);
    while ( v5 != v6 )
    {
      v7 = *(_QWORD *)(v5 + 56);
      v13[0] = (_DWORD)v4;
      if ( !v7 )
      {
        std::_Xbad_function_call();
        JUMPOUT(0x18003FDE8LL);
      }
      (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 16LL))(v7, v13);
      LODWORD(v4) = v11;
      v5 += 64LL;
    }
    if ( (_DWORD)v4 != -1 )
      Microsoft::Diagnostics::CUserManager::UpdatePersonalizationHandlersForSession(this, (int)v4);
  }
}
