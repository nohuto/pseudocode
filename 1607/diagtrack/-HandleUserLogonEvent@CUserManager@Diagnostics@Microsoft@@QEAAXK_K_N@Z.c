/*
 * XREFs of ?HandleUserLogonEvent@CUserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180099E00
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180080F40 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18000A844 (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18009B1C4 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18009B2E4 (-SetInteractiveSessionId@CUserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::CUserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  unsigned int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  char v12; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  Microsoft::Diagnostics::CUserManager *v16; // [rsp+50h] [rbp-39h] BYREF
  char v17; // [rsp+58h] [rbp-31h]
  __int64 v18; // [rsp+60h] [rbp-29h]
  _BYTE pData[32]; // [rsp+70h] [rbp-19h] BYREF
  unsigned int *v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  unsigned __int64 *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]
  char *v26; // [rsp+B0h] [rbp+27h]
  int v27; // [rsp+B8h] [rbp+2Fh]
  int v28; // [rsp+BCh] [rbp+33h]

  v18 = -2LL;
  v14 = a2;
  v15 = a3;
  v12 = a4;
  v16 = this;
  v5 = _Mtx_lock(this);
  std::_Check_C_return(v5);
  v17 = 1;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v20 = &v14;
    v21 = 4;
    v22 = 0;
    v23 = &v15;
    v24 = 8;
    v25 = 0;
    v26 = &v12;
    v27 = 1;
    v28 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016B858, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 )
  {
    Microsoft::Diagnostics::CUserManager::AddUser(this, v14, v15);
    v8 = v14;
LABEL_9:
    Microsoft::Diagnostics::CUserManager::SetInteractiveSessionId(this, v8);
    goto LABEL_10;
  }
  Microsoft::Diagnostics::CUserManager::RemoveUser(this, v14, v15);
  if ( v14 )
  {
    v8 = -1;
    goto LABEL_9;
  }
LABEL_10:
  v9 = *((_QWORD *)this + 24);
  v10 = *((_QWORD *)this + 25);
  while ( v9 != v10 )
  {
    v13[0] = v12;
    v11 = *(_QWORD *)(v9 + 56);
    if ( !v11 )
    {
      std::_Xbad_function_call();
      break;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 16LL))(v11, v13);
    v9 += 64LL;
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v16);
}
