/*
 * XREFs of ?_Initialization@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXXZ @ 0x18000E65C
 * Callers:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18000E758 (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?s_InitializationThread@?$CSingletonHelper@K@DataModel@SystemSettings@@CAKPEAX@Z @ 0x180071930 (-s_InitializationThread@-$CSingletonHelper@K@DataModel@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Initialization(__int64 a1)
{
  __int64 v1; // rdi
  wil *v2; // rcx
  int v3; // r14d
  _RTL_CRITICAL_SECTION *v4; // r12
  _RTL_CRITICAL_SECTION *v5; // r15
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 v8; // rcx
  bool v9; // cl
  const char *v10; // r9
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v17; // [rsp+68h] [rbp+10h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+68h] [rbp+10h]
  __int16 v22; // [rsp+70h] [rbp+18h]

  v1 = a1;
  v22 = 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v8 = 0LL;
LABEL_21:
    v9 = (int)RoInitialize(v8) >= 0;
    LOBYTE(v22) = v9;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 8) == 2 )
  {
    v8 = 1LL;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(a1 + 8) == 3 && CoInitializeEx(0LL, 6u) >= 0 )
    HIBYTE(v22) = 1;
LABEL_27:
  try
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    v17 = v3;
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v2);
    v1 = a1;
    v3 = v17;
  }
  if ( v3 < 0 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x53C,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v10);
      v1 = a1;
      v3 = v17;
    }
  }
  v4 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  v5 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  v18 = (_RTL_CRITICAL_SECTION *)(v1 + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 48));
  *(_DWORD *)(v1 + 160) = v3;
  *(_BYTE *)(v1 + 40) = 0;
  if ( v3 >= 0 )
  {
    if ( *(_DWORD *)(v1 + 8) == 2 && !*(_QWORD *)(v1 + 152) )
      CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)(v1 + 152));
    *(_BYTE *)(v1 + 42) = 1;
  }
  v7 = *(void **)(v1 + 16);
  if ( v7 )
    SetEvent(v7);
  if ( *(int *)(v1 + 160) >= 0 && *(_BYTE *)(v1 + 41) )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x559,
        (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v11);
      v1 = a1;
      v5 = v18;
      v4 = v18;
    }
    *(_BYTE *)(v1 + 41) = 0;
  }
  if ( v4 )
    LeaveCriticalSection(v5);
  if ( (_BYTE)v22 )
    RoUninitialize(v7, v6);
  if ( HIBYTE(v22) )
    CoUninitialize();
}
