/*
 * XREFs of ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKK@Z @ 0x1800129EC
 * Callers:
 *     ??$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@nstd@@YA?AV?$unique_ptr@VCRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBK11@Z @ 0x18008716C (--$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@@AEAKAEAKAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@@AEAK22AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800136E8 (--$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@.c)
 *     ?_Delete@?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180013790 (-_Delete@-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnos.c)
 *     ?CalculateSubStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@CAKKW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800137C4 (-CalculateSubStoreSize@CRingBufferEventStore@Diagnostics@Microsoft@@CAKKW4TriggerPersistence@@W4.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x18008B374 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        ...)
{
  unsigned int v4; // r15d
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  bool v11; // r12
  unsigned int v12; // esi
  __int64 *v13; // rbx
  unsigned int v14; // edi
  const unsigned __int16 *v15; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v17; // rax
  void *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  char v25; // [rsp+40h] [rbp-81h] BYREF
  char v26; // [rsp+41h] [rbp-80h] BYREF
  int v27; // [rsp+44h] [rbp-7Dh] BYREF
  unsigned int v28; // [rsp+48h] [rbp-79h]
  __int64 v29; // [rsp+50h] [rbp-71h] BYREF
  int v30; // [rsp+58h] [rbp-69h] BYREF
  __int64 v31; // [rsp+60h] [rbp-61h]
  __int64 v32; // [rsp+68h] [rbp-59h]
  __int64 v33; // [rsp+70h] [rbp-51h]
  WCHAR v34[8]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v35; // [rsp+88h] [rbp-39h]
  __int64 v36; // [rsp+90h] [rbp-31h]
  _BYTE Src[48]; // [rsp+98h] [rbp-29h] BYREF
  va_list va; // [rsp+140h] [rbp+7Fh] BYREF

  va_start(va, a4);
  v33 = -2LL;
  v4 = a3;
  v28 = a3;
  v31 = a1;
  v32 = a1;
  LODWORD(v29) = a4;
  `eh vector constructor iterator'(
    (void *)a1,
    8uLL,
    4,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::unique_ptr<Microsoft::Diagnostics::CRingBuffer>,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
  utl::recursive_mutex::recursive_mutex((utl::recursive_mutex *)(a1 + 32));
  std::wstring::wstring(Src, L"EventStoreCorruptionProbability");
  std::wstring::wstring(v34, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v27 = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(a1 + 72, &v27, v34, Src);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v34, v7, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(Src, v8, 0LL);
  v11 = *(_QWORD *)(a2 + 16) == 0LL;
  v12 = 0;
  v13 = (__int64 *)a1;
  do
  {
    v14 = 0;
    v25 = v12;
    do
    {
      v36 = 7LL;
      v35 = 0LL;
      v34[0] = 0;
      if ( !v11 )
      {
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
        if ( *(_QWORD *)(a2 + 24) < 8uLL )
          v15 = (const unsigned __int16 *)a2;
        else
          v15 = *(const unsigned __int16 **)a2;
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)Src,
                     v15,
                     *(_QWORD *)(a2 + 16));
        v17 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\events", 7uLL);
        v18 = (void *)Microsoft::Diagnostics::CWideStringStream::operator<<(v17);
        v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v18);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L".rbs", 4uLL);
        std::wstring::operator=(v34, Src);
        LOBYTE(v20) = 1;
        std::wstring::_Tidy(Src, v20, 0LL);
      }
      v26 = v14;
      LOBYTE(v10) = v14;
      LOBYTE(v9) = v12;
      v27 = Microsoft::Diagnostics::CRingBufferEventStore::CalculateSubStoreSize(v4, v9, v10);
      v21 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CRingBuffer,enum TriggerPersistence &,enum TriggerLatency &,unsigned long &,unsigned long &,unsigned long &,std::wstring &>(
                         (int)&v30,
                         (int)&v25,
                         (int)&v26,
                         (int)&v27,
                         (__int64)&v29,
                         (__int64)va,
                         v34);
      if ( v13 != v21 )
      {
        v22 = *v21;
        *v21 = 0LL;
        if ( v22 != *v13 )
        {
          std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::_Delete(v13);
          *v13 = v22;
        }
        v4 = v28;
      }
      std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::_Delete(&v30);
      LOBYTE(v23) = 1;
      std::wstring::_Tidy(v34, v23, 0LL);
      ++v14;
      ++v13;
    }
    while ( v14 < 2 );
    ++v12;
  }
  while ( v12 < 2 );
  return v31;
}
