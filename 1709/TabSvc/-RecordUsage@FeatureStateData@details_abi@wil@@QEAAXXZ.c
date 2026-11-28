/*
 * XREFs of ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180003950
 * Callers:
 *     _lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_ @ 0x1800011F0 (_lambda_4acbc82402014b2d4c356edc25e0df58_--_lambda_invoker_cdecl_.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180002E30 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180003C60 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180003C8C (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ??$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z @ 0x180003F30 (--$swap_wil@Uheap_buffer@details_abi@wil@@@wistd@@YAXAEAUheap_buffer@details_abi@wil@@0@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000FB5C (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18001DD10 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  void *v2; // r9
  __int16 v3; // r8
  void *v4; // r9
  char v5; // cl
  char v6; // cl
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  __int16 v9; // [rsp+20h] [rbp-E0h] BYREF
  char v10; // [rsp+22h] [rbp-DEh]
  int v11; // [rsp+24h] [rbp-DCh]
  __int16 v12; // [rsp+28h] [rbp-D8h]
  __int128 v13; // [rsp+30h] [rbp-D0h]
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+44h] [rbp-BCh]
  __int16 v16; // [rsp+46h] [rbp-BAh]
  char v17; // [rsp+48h] [rbp-B8h]
  unsigned __int64 Size; // [rsp+50h] [rbp-B0h]
  void *v19; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h]
  LPVOID lpMem; // [rsp+70h] [rbp-90h]
  __int16 v22; // [rsp+78h] [rbp-88h]
  char v23; // [rsp+7Ah] [rbp-86h]
  int v24; // [rsp+80h] [rbp-80h] BYREF
  char v25; // [rsp+84h] [rbp-7Ch]
  __int16 v26; // [rsp+86h] [rbp-7Ah]
  char v27; // [rsp+88h] [rbp-78h]
  unsigned __int64 v28; // [rsp+90h] [rbp-70h]
  void *v29; // [rsp+98h] [rbp-68h]
  __int128 v30; // [rsp+A0h] [rbp-60h]
  void *v31; // [rsp+B0h] [rbp-50h]
  __int16 v32; // [rsp+B8h] [rbp-48h]
  char v33; // [rsp+BAh] [rbp-46h]
  int v34; // [rsp+C0h] [rbp-40h] BYREF
  char v35; // [rsp+C4h] [rbp-3Ch]
  __int16 v36; // [rsp+C6h] [rbp-3Ah]
  char v37; // [rsp+C8h] [rbp-38h]
  __int128 v38; // [rsp+D0h] [rbp-30h]
  __int128 v39; // [rsp+E0h] [rbp-20h]
  void *v40; // [rsp+F0h] [rbp-10h]
  __int16 v41; // [rsp+F8h] [rbp-8h]
  char v42; // [rsp+FAh] [rbp-6h]
  __int64 v43; // [rsp+100h] [rbp+0h]

  v43 = -2LL;
  v14 = 0x40000;
  v15 = 1;
  v16 = 4;
  v17 = 0;
  v9 = 4;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v9);
  v19 = v2;
  v20 = 0LL;
  lpMem = v2;
  v22 = (__int16)v2;
  v23 = (char)v2;
  v24 = 0x40000;
  v25 = 1;
  v26 = v3;
  v27 = 2;
  v9 = v3;
  v10 = 2;
  v11 = (int)v2;
  v12 = (__int16)v2;
  v13 = 0LL;
  v28 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v9);
  v29 = v4;
  v30 = 0LL;
  v31 = v4;
  v32 = (__int16)v4;
  v33 = (char)v4;
  v34 = 0x40000;
  v35 = 1;
  v36 = (__int16)v4;
  v37 = 1;
  v38 = 0LL;
  v39 = 0LL;
  v40 = v4;
  v41 = (__int16)v4;
  v42 = (char)v4;
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) )
  {
    wistd::swap_wil<wil::details_abi::heap_buffer>(&v19, &SRWLock[4]);
    v5 = v22;
    LOBYTE(v22) = SRWLock[8].Ptr;
    LOBYTE(SRWLock[8].Ptr) = v5;
    v6 = HIBYTE(v22);
    HIBYTE(v22) = BYTE1(SRWLock[8].Ptr);
    BYTE1(SRWLock[8].Ptr) = v6;
  }
  if ( LOBYTE(SRWLock[16].Ptr) )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)&v24,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  if ( LOBYTE(SRWLock[24].Ptr) )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)&v34,
      (struct wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v14);
  if ( v40 )
    MemoryFree(v40);
  if ( v31 )
    MemoryFree(v31);
  v7 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
}
