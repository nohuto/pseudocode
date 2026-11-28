/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x180313990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1803077E8 (--$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionDa.c)
 *     Template_qz @ 0x180315E0C (Template_qz.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1803295EC (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 *v7; // rcx
  __int64 *v8; // rbx
  const unsigned __int16 *v9; // rdx
  CImpressionData *v10; // rcx
  __int64 v11; // rcx
  const wchar_t *v12; // r9
  RTL_SRWLOCK *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v3 = 0;
  if ( !a3 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 352, (__int64)&v14);
    *(_DWORD *)(a1 + 364) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(a1 + 200, (__int64)&v14);
  *(_DWORD *)(a1 + 320) = 0;
  if ( a2 )
  {
    v8 = (__int64 *)(a1 + 208);
    if ( a3 )
      v8 = (__int64 *)(a1 + 216);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (CImpressionData **)v8,
           &v15);
    if ( v3 >= 0 )
    {
      v9 = (const unsigned __int16 *)&pszDefault;
      if ( a3 )
        v10 = *(CImpressionData **)(a1 + 216);
      else
        v10 = *(CImpressionData **)(a1 + 208);
      if ( *(_QWORD *)(a1 + 328) )
        v9 = *(const unsigned __int16 **)(a1 + 328);
      v3 = CImpressionData::SetErrorTracingData(v10, v9);
    }
  }
  else
  {
    v7 = (__int64 *)(a1 + 208);
    if ( a3 )
      v7 = (__int64 *)(a1 + 216);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v12 = L"empty";
    if ( a2 )
      v12 = (const wchar_t *)a2;
    Template_qz(v11, &ConnectedSearch_SetActiveImpressionGuid, (unsigned int)v3, v12);
  }
  return (unsigned int)v3;
}
