/*
 * XREFs of ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x18000DEF8
 * Callers:
 *     ??$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@std@@YA?AV?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK22@Z @ 0x18004BDEC (--$make_unique@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basi.c)
 *     ??$make_unique@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KAEBKAEBK@std@@YA?AV?$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAKAEBK3@Z @ 0x1800B04A8 (--$make_unique@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEAV-$basi.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x18004BCD0 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18004E950 (--$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@W4RingBufferType@23@KAEAKAE.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800522EC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??R?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCRingBuffer@Diagnostics@Microsoft@@@Z @ 0x18008402C (--R-$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCRingBuffer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=8
_QWORD *Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        ...)
{
  __int64 *v8; // rdi
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rdx
  float v12; // xmm6_4
  float *v13; // rbx
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r8
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v24; // [rsp+48h] [rbp-A9h] BYREF
  unsigned int v25; // [rsp+4Ch] [rbp-A5h] BYREF
  __int64 v26; // [rsp+50h] [rbp-A1h] BYREF
  _QWORD *v27; // [rsp+58h] [rbp-99h]
  __int64 v28; // [rsp+60h] [rbp-91h]
  _QWORD *v29; // [rsp+68h] [rbp-89h]
  _BYTE v30[32]; // [rsp+70h] [rbp-81h] BYREF
  _BYTE v31[32]; // [rsp+90h] [rbp-61h] BYREF
  _BYTE v32[48]; // [rsp+B0h] [rbp-41h] BYREF
  __int64 v33; // [rsp+168h] [rbp+77h] BYREF
  va_list va; // [rsp+168h] [rbp+77h]
  va_list va1; // [rsp+170h] [rbp+7Fh] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v33 = va_arg(va1, _QWORD);
  v28 = -2LL;
  v27 = a1;
  v29 = a1;
  *a1 = &Microsoft::Diagnostics::CRingBufferEventStore::`vftable';
  v8 = a1 + 1;
  `eh vector constructor iterator'(
    a1 + 1,
    8uLL,
    4uLL,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::unique_ptr<Microsoft::Diagnostics::CRingBuffer>,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 5));
  a1[15] = a2;
  std::wstring::wstring(v31, L"EventStoreCorruptionProbability");
  std::wstring::wstring(v30, L"%DiagtrackRegistryRoot%\\TestHooks");
  v9 = 0;
  v24 = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(a1 + 16, &v24, v30, v31);
  LOBYTE(v10) = 1;
  std::wstring::_Tidy(v30, v10, 0LL);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(v31, v11, 0LL);
  v12 = (float)a4;
  v13 = (float *)&Microsoft::Diagnostics::CRingBufferEventStore::k_ringBufferSizeRatio;
  do
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v32);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v32, a3);
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L"\\Events_", 8uLL);
      v16 = *(const unsigned __int16 **)((char *)v8
                                       + (char *)&Microsoft::Diagnostics::CRingBufferEventStore::k_ringBufferTypeName
                                       - (char *)a1
                                       - 8);
      v17 = -1LL;
      do
        ++v17;
      while ( v16[v17] );
      v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v16, v17);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L".rbs", 4uLL);
    }
    v24 = (int)(float)(v12 * *v13);
    v25 = v9;
    v19 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CRingBuffer,Microsoft::Diagnostics::CHeartBeat &,enum Microsoft::Diagnostics::RingBufferType,unsigned long,unsigned long &,unsigned long &,std::wstring const &>(
                       &v26,
                       a2,
                       &v25,
                       &v24,
                       (__int64 *)va,
                       va1,
                       v32);
    if ( v8 != v19 )
    {
      v20 = *v19;
      *v19 = 0LL;
      v21 = *v8;
      *v8 = v20;
      if ( v21 )
        std::default_delete<Microsoft::Diagnostics::CRingBuffer>::operator()();
    }
    v22 = v26;
    if ( v26 )
      std::default_delete<Microsoft::Diagnostics::CRingBuffer>::operator()();
    LOBYTE(v22) = 1;
    std::wstring::_Tidy(v32, v22, 0LL);
    ++v9;
    ++v13;
    ++v8;
  }
  while ( v9 < 4 );
  return v27;
}
