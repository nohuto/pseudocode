/*
 * XREFs of ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44
 * Callers:
 *     ??0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180037D60 (--0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@G.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180142394 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800077F0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$make_unique@VRingBuffer@Diagnostics@Microsoft@@AEAVHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@7@X@std@@YA?AV?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x180037C94 (--$make_unique@VRingBuffer@Diagnostics@Microsoft@@AEAVHeartBeat@23@W4RingBufferType@23@KAEAKAEAK.c)
 *     ??4?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180038384 (--4-$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VRingBuffer@Diagnostics@Mic.c)
 *     ??1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F900 (--1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *__fastcall Microsoft::Diagnostics::RingBufferEventStore::RingBufferEventStore(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned int v12; // edi
  float v13; // xmm6_4
  float *v14; // r12
  const unsigned __int16 **v15; // r15
  unsigned __int64 v16; // r8
  const unsigned __int16 *v17; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  const unsigned __int16 *v20; // rdx
  unsigned __int64 v21; // r8
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  int v23; // eax
  _QWORD *v24; // rax
  void *v25; // rbx
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h]
  void *Block[3]; // [rsp+60h] [rbp-A8h] BYREF
  char v32[32]; // [rsp+78h] [rbp-90h] BYREF
  char v33[32]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR v34[24]; // [rsp+B8h] [rbp-50h] BYREF

  Block[1] = (void *)-2LL;
  Block[2] = a1;
  v30 = a8;
  *a1 = &Microsoft::Diagnostics::RingBufferEventStore::`vftable';
  `eh vector constructor iterator'(
    (char *)a1 + 8,
    8LL,
    4LL,
    (void (*)(void *))std::unique_ptr<Microsoft::Diagnostics::RingBuffer>::unique_ptr<Microsoft::Diagnostics::RingBuffer>);
  _Mtx_init_in_situ((_Mtx_t)(a1 + 5), 258);
  a1[15] = a2;
  *((_DWORD *)a1 + 32) = a4;
  std::wstring::wstring(v33, L"EventStoreCorruptionProbability");
  std::wstring::wstring(v32, L"%DiagtrackRegistryRoot%\\TestHooks");
  v12 = 0;
  v27 = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (_DWORD)a1 + 136,
    (unsigned int)&v27,
    (unsigned int)v32,
    (unsigned int)v33,
    0);
  std::wstring::_Tidy_deallocate((__int64)v32);
  std::wstring::_Tidy_deallocate((__int64)v33);
  v13 = (float)a4;
  v14 = (float *)&Microsoft::Diagnostics::RingBufferEventStore::k_ringBufferSizeRatio;
  v15 = (const unsigned __int16 **)&Microsoft::Diagnostics::RingBufferEventStore::k_ringBufferTypeName;
  do
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v34);
    v16 = *(_QWORD *)(a3 + 16);
    if ( v16 )
    {
      v17 = (const unsigned __int16 *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 8uLL )
        v17 = *(const unsigned __int16 **)a3;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v34,
                   v17,
                   v16);
      v19 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\Events_", 8uLL);
      v20 = *v15;
      v21 = -1LL;
      do
        ++v21;
      while ( v20[v21] );
      v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, v20, v21);
      Microsoft::Diagnostics::WideStringStream::AppendString(v22, L".rbs", 4uLL);
    }
    v23 = a6;
    if ( !v12 )
      v23 = a5;
    v27 = v23;
    v28 = (int)(float)(v13 * *v14);
    LODWORD(v29) = v12;
    v24 = std::make_unique<Microsoft::Diagnostics::RingBuffer,Microsoft::Diagnostics::HeartBeat &,enum Microsoft::Diagnostics::RingBufferType,unsigned long,unsigned long &,unsigned long &,std::wstring const &,std::vector<enum StorageBufferType> const &,void>(
            Block,
            a2,
            (__int64)&v29,
            (__int64)&v28,
            &v27,
            &a7,
            v34,
            v30);
    std::unique_ptr<Microsoft::Diagnostics::RingBuffer>::operator=(&a1[v12 + 1], v24);
    v25 = Block[0];
    if ( Block[0] )
    {
      Microsoft::Diagnostics::RingBuffer::~RingBuffer((Microsoft::Diagnostics::RingBuffer *)Block[0]);
      operator delete(v25);
    }
    std::wstring::_Tidy_deallocate((__int64)v34);
    ++v12;
    ++v15;
    ++v14;
  }
  while ( v12 < 4 );
  return a1;
}
