/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1800CCE2C
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x1800CCF8C (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18006111C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061844 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180076FAC (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1800CD54C (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        wil::details_abi::FeatureStateData *this,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v4; // rdi
  _BYTE *v7; // rsi
  wil::details *v8; // rbx
  _QWORD *v9; // r14
  void *v10; // rdx
  char v11; // di
  unsigned __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v16; // [rsp+48h] [rbp-B8h]
  _QWORD *v17; // [rsp+50h] [rbp-B0h]
  wil::details *v18; // [rsp+58h] [rbp-A8h]
  PSRWLOCK SRWLock[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v21[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = v20;
  v15 = v20;
  v7 = v20;
  v8 = 0LL;
  v16 = v20;
  v13 = 0LL;
  v9 = v21;
  v17 = v21;
  v18 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v13, v20, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v15, v13)
      || (v4 = v15, v9 = v17, !wil::details_abi::SerializedFailure::Serialize(a3, &v13, v15, (char *)v17 - (_BYTE *)v15)) )
    {
      v8 = v18;
      v11 = 0;
      goto LABEL_9;
    }
    v8 = v18;
    v7 = v16;
  }
  if ( &v4[v13] <= (_BYTE *)v9 )
    v7 = &v4[v13];
  wil::srwlock::lock_exclusive((__int64)this, (__int64)SRWLock);
  v14 = a2;
  v11 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::FeatureStateData *)((char *)this + 136),
          &v14,
          4uLL,
          v4,
          v7 - v4,
          1u);
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
LABEL_9:
  if ( v8 )
    wil::details::FreeProcessHeap(v8, v10);
  return v11;
}
