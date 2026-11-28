/*
 * XREFs of ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4
 * Callers:
 *     ??$make_unique@VRingBuffer@Diagnostics@Microsoft@@AEAVHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@7@X@std@@YA?AV?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@0@@Z @ 0x180037C94 (--$make_unique@VRingBuffer@Diagnostics@Microsoft@@AEAVHeartBeat@23@W4RingBufferType@23@KAEAKAEAK.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAK0AEAW4StorageBufferType@@@Z @ 0x18003EB74 (--$emplace_back@AEAKAEAKAEAW4StorageBufferType@@@-$vector@VAsimovEventBuffer@Diagnostics@Microso.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18003EDBC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x1800409D8 (-IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180041394 (-RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015CF38 (-IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=12
Microsoft::Diagnostics::RingBuffer *__fastcall Microsoft::Diagnostics::RingBuffer::RingBuffer(
        Microsoft::Diagnostics::RingBuffer *this,
        Microsoft::Diagnostics::HeartBeat *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        LPCWSTR lpFileName,
        __int64 a8)
{
  LPCWSTR v9; // rdi
  _BYTE *v10; // rbx
  _BYTE *v11; // r15
  bool v12; // r12
  __int64 v13; // rbx
  HANDLE FileW; // rax
  const char *v15; // r9
  const char *v16; // r9
  const char *v17; // r9
  HANDLE FileMappingW; // rax
  const char *v19; // r9
  void *v20; // r14
  const char *v21; // r9
  _OWORD *v22; // r13
  const void *v23; // r15
  DWORD LastError; // edi
  const char near **v25; // rdi
  char v26; // r15
  Microsoft::Diagnostics::RingBuffer *v27; // rcx
  const char near *v28; // rax
  int v29; // ecx
  __int64 *v30; // rax
  __int64 v31; // r8
  unsigned __int16 *v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  const char *v37; // r9
  int dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  int dwFlagsAndAttributes; // [rsp+30h] [rbp-D8h]
  __int64 v41; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::HeartBeat *v42; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h]
  _DWORD v44[2]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE hFile[4]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v46[12]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v47; // [rsp+A8h] [rbp-60h]
  _QWORD v48[4]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v49[5]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v50[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v51[504]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v52[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  hFile[1] = (HANDLE)-2LL;
  v42 = a2;
  hFile[2] = this;
  v9 = lpFileName;
  v44[0] = 0;
  *(_DWORD *)this = a3;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 18) = a4;
  *((_WORD *)this + 38) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  if ( *((_DWORD *)this + 18) <= 0x35u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v10 = *(_BYTE **)a8;
  v11 = *(_BYTE **)(a8 + 8);
  while ( v10 != v11 )
  {
    LOBYTE(v41) = *v10;
    std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::emplace_back<unsigned long &,unsigned long &,enum StorageBufferType &>(
      (__int64 *)this + 10,
      &a6,
      &a5,
      &v41);
    ++v10;
  }
  v12 = 1;
  v13 = -1LL;
  hFile[0] = (HANDLE)-1LL;
  if ( *((_QWORD *)v9 + 2) )
  {
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(LPCWSTR *)v9;
    FileW = CreateFileW(v9, 0xC0000000, 1u, 0LL, 4u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x39,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        v15);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      hFile,
      FileW);
    v12 = GetLastError() != 183;
    v44[1] = 0;
    v44[0] = *((_DWORD *)this + 18);
    v13 = (__int64)hFile[0];
    if ( !SetFilePointerEx(hFile[0], (LARGE_INTEGER)v44[0], 0LL, 0) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        v16);
      __debugbreak();
    }
    if ( !SetEndOfFile((HANDLE)v13) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x43,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        v17);
      __debugbreak();
    }
  }
  FileMappingW = CreateFileMappingW((HANDLE)v13, 0LL, 4u, 0, *((_DWORD *)this + 18), 0LL);
  v20 = FileMappingW;
  if ( !FileMappingW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v19);
    __debugbreak();
  }
  hFile[3] = FileMappingW;
  v22 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0LL);
  if ( !v22 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x4F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v21);
    __debugbreak();
  }
  v23 = (const void *)*((_QWORD *)this + 1);
  if ( v23 )
  {
    LastError = GetLastError();
    UnmapViewOfFile(v23);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 1) = v22;
  v25 = (const char near **)((char *)this + 16);
  *((_OWORD *)this + 1) = *v22;
  *((_OWORD *)this + 2) = v22[1];
  *((_OWORD *)this + 3) = v22[2];
  *((_DWORD *)this + 16) = *((_DWORD *)v22 + 12);
  *((_BYTE *)this + 68) = *((_BYTE *)v22 + 52);
  std::wstring::wstring((char *)v46, L"ResetEventStore");
  v44[0] = 1;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v46) || (v26 = 0, v12) )
    v26 = 1;
  std::wstring::_Tidy_deallocate((__int64)v46);
  v27 = this;
  if ( v26 )
    goto LABEL_42;
  if ( !Microsoft::Diagnostics::RingBuffer::IsHeaderValid(
          this,
          (Microsoft::Diagnostics::RingBuffer *)((char *)this + 16),
          *((_DWORD *)this + 18)) )
  {
    v28 = *v25;
    if ( *v25 == Microsoft::Diagnostics::RingBuffer::k_ringBufferFileSignature )
      goto LABEL_40;
    v29 = (_DWORD)v28 - (_DWORD)Microsoft::Diagnostics::RingBuffer::k_ringBufferFileSignature;
    if ( (_DWORD)v28 == (_DWORD)Microsoft::Diagnostics::RingBuffer::k_ringBufferFileSignature )
    {
      v29 = *((unsigned __int16 *)this + 10) - WORD2(Microsoft::Diagnostics::RingBuffer::k_ringBufferFileSignature);
      if ( !v29 )
        v29 = *((unsigned __int8 *)this + 22) - BYTE6(Microsoft::Diagnostics::RingBuffer::k_ringBufferFileSignature);
    }
    if ( v29 )
    {
LABEL_40:
      Microsoft::Diagnostics::HeartBeat::IncreaseResetEventSubStoreCounter(v42, *((_DWORD *)this + 18));
    }
    else
    {
      v30 = (__int64 *)std::string::string((__int64)v48, (char *)this + 16, 8uLL);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v46, v30, 0);
      std::string::_Tidy_deallocate((__int64)v48);
      std::string::string(v49, &Microsoft::Diagnostics::RingBuffer::k_ringBufferFileSignature, v31);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v48, v49, 0);
      std::string::_Tidy_deallocate((__int64)v49);
      LOBYTE(dwFlagsAndAttributes) = 0;
      LOBYTE(dwCreationDisposition) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v50,
        L"RingBuffer_VersionUpgrade",
        0x400000000000LL,
        0LL,
        dwCreationDisposition,
        dwFlagsAndAttributes);
      v32 = v46;
      if ( v47 >= 8 )
        v32 = *(unsigned __int16 **)v46;
      v42 = (Microsoft::Diagnostics::HeartBeat *)L"OldVersion";
      v43 = 10LL;
      v33 = -1LL;
      do
        ++v33;
      while ( v32[v33] );
      JsonBuilder::AddValue(
        (unsigned int)v51,
        (unsigned int)v44,
        0,
        (unsigned int)v52,
        (__int64)&v42,
        245,
        2 * v33,
        (__int64)v32);
      v34 = v48;
      if ( v48[3] >= 8uLL )
        v34 = (_QWORD *)v48[0];
      v42 = (Microsoft::Diagnostics::HeartBeat *)L"NewVersion";
      v43 = 10LL;
      v35 = -1LL;
      do
        ++v35;
      while ( *((_WORD *)v34 + v35) );
      JsonBuilder::AddValue(
        (unsigned int)v51,
        (unsigned int)v44,
        0,
        (unsigned int)v52,
        (__int64)&v42,
        245,
        2 * v35,
        (__int64)v34);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v50,
        1);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v50);
      std::wstring::_Tidy_deallocate((__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v46);
    }
    v27 = this;
LABEL_42:
    Microsoft::Diagnostics::RingBuffer::Clear(v27);
    goto LABEL_45;
  }
  if ( *((_BYTE *)this + 68) )
  {
    Microsoft::Diagnostics::RingBuffer::RecoverDirtyHeaderData(this);
    *((_BYTE *)this + 76) = 1;
  }
LABEL_45:
  *((_BYTE *)this + 68) = 1;
  v36 = *((_QWORD *)this + 1);
  *(_OWORD *)v36 = *(_OWORD *)v25;
  *(_OWORD *)(v36 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v36 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v36 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v36 + 52) = *((_BYTE *)this + 68);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0x35uLL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v37);
  if ( v20 != (void *)-1LL )
    CloseHandle(v20);
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v13);
  return this;
}
