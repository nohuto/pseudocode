/*
 * XREFs of ?GetSingleEASPolicyValue@@YAJPEAU_SID@@PEAUtagPROPVARIANT@@@Z @ 0x18027F0F8
 * Callers:
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18027F288 (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 * Callees:
 *     EasEngineUninitialize @ 0x18029B184 (EasEngineUninitialize.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x18029B268 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x18029B6E8 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 */

__int64 __fastcall GetSingleEASPolicyValue(struct _SID *a1, struct tagPROPVARIANT *a2)
{
  signed int v3; // eax
  void *v4; // rdx
  int v5; // ecx
  signed int v6; // ebx
  NTSTATUS Policies; // eax
  signed int v8; // eax
  struct _tagEASPolicy *v9; // rdx
  char v10; // r9
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 v13; // rax
  struct _SID *v15; // [rsp+40h] [rbp+8h] BYREF
  struct _tagEASPolicy *v16; // [rsp+48h] [rbp+10h] BYREF

  v15 = a1;
  a2->vt = 0;
  RtlAcquireResourceExclusive(&g_lockObject, 1u);
  ++g_dwRefCount;
  if ( !g_bInitialized )
  {
    g_pFnLog = 0LL;
    RtlInitializeResource(&g_EvalLock);
    gProvData = 1LL;
    dword_1804587C8 = 0;
    qword_1804587D0 = 0LL;
    g_bInitialized = 1;
  }
  RtlReleaseResource(&g_lockObject);
  v3 = RtlNtStatusToDosError(0);
  v6 = v3;
  if ( v3 > 0 )
    v6 = (unsigned __int16)v3 | 0x80070000;
  if ( v6 >= 0 )
  {
    Policies = EasEngineGetPolicies(v5, v4, 1u, (unsigned int *)&v15, &v16);
    v8 = RtlNtStatusToDosError(Policies);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 >= 0 )
    {
      v9 = v16;
      v10 = 0;
      v11 = (unsigned int)v15;
      v6 = -2147467259;
      v12 = 0;
      do
      {
        if ( v12 >= v11 )
          break;
        v13 = 32LL * v12;
        if ( *(_DWORD *)((char *)v9 + v13) == 5 )
        {
          v10 = 1;
          a2->iVal = *(_WORD *)((char *)v9 + v13 + 16);
          v6 = 0;
          a2->vt = 11;
        }
        ++v12;
      }
      while ( !v10 );
      _FreePolicies(v11, v9);
    }
    EasEngineUninitialize();
  }
  return (unsigned int)v6;
}
