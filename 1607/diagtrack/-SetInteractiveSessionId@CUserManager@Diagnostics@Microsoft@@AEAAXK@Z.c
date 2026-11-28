/*
 * XREFs of ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18009B2E4
 * Callers:
 *     ?HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x180099CD4 (-HandleSessionConnectEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180099E00 (-HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUserManager::SetInteractiveSessionId(
        Microsoft::Diagnostics::CUserManager *this,
        __int32 a2,
        __int64 a3,
        const GUID *a4)
{
  int v4; // eax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int32 v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+40h] [rbp-11h] BYREF
  __int32 v11[4]; // [rsp+48h] [rbp-9h] BYREF
  char v12[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v13; // [rsp+78h] [rbp+27h]
  int v14; // [rsp+80h] [rbp+2Fh]
  int v15; // [rsp+84h] [rbp+33h]
  __int32 *v16; // [rsp+88h] [rbp+37h]
  int v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]

  v4 = *((_DWORD *)this + 46);
  v9 = a2;
  v10 = v4;
  _InterlockedExchange((volatile __int32 *)this + 46, a2);
  if ( a2 != v4 )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v15 = 0;
      v18 = 0;
      v13 = &v10;
      v16 = &v9;
      v14 = 4;
      v17 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18016B761,
        (LPCGUID)0x10000,
        a4,
        4u,
        (EVENT_DATA_DESCRIPTOR *)v12);
    }
    v6 = *((_QWORD *)this + 27);
    v7 = *((_QWORD *)this + 28);
    while ( v6 != v7 )
    {
      v8 = *(_QWORD *)(v6 + 56);
      v11[0] = v9;
      if ( !v8 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      (*(void (__fastcall **)(__int64, __int32 *))(*(_QWORD *)v8 + 16LL))(v8, v11);
      v6 += 64LL;
    }
  }
}
