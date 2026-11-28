/*
 * XREFs of ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44
 * Callers:
 *     ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@W4RingBufferType@23@KAEAKAEAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@$$QEAW4RingBufferType@34@$$QEAKAEAK3AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x18004E950 (--$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@W4RingBufferType@23@KAEAKAE.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18000E480 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z @ 0x180038CA8 (--0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180044B70 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18007B6F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180084AC8 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800854E0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=12
DWORD *__fastcall Microsoft::Diagnostics::CRingBuffer::CRingBuffer(
        DWORD *this,
        Microsoft::Diagnostics::CHeartBeat *a2,
        DWORD a3,
        DWORD a4,
        unsigned int a5,
        unsigned int a6,
        LPCWSTR lpFileName)
{
  LPCWSTR v9; // rsi
  LPCVOID *v10; // r12
  bool v11; // r15
  __int64 v12; // rbx
  HANDLE FileW; // rax
  const char *v14; // r9
  wil::details::in1diag3 *v15; // rcx
  const char *v16; // r9
  const char *v17; // r9
  HANDLE FileMappingW; // rax
  const char *v19; // r9
  void *v20; // r14
  LPVOID v21; // rax
  const char *v22; // r9
  wil::details::in1diag3 *v23; // rcx
  _OWORD *v24; // rcx
  __int64 v25; // rdx
  const GUID *v26; // r9
  Microsoft::Diagnostics::CRingBuffer *v27; // rcx
  _OWORD *v28; // rcx
  const char *v29; // r9
  __int64 v31; // rax
  int v32; // ecx
  __int64 *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rdx
  void **Src; // rcx
  __int64 v37; // rax
  void **v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rdx
  int dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  int dwCreationDispositiona; // [rsp+28h] [rbp-E0h]
  int dwFlagsAndAttributes; // [rsp+30h] [rbp-D8h]
  LARGE_INTEGER liDistanceToMove; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE hFile[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+70h] [rbp-98h] BYREF
  __int64 v48; // [rsp+78h] [rbp-90h]
  void *v49[4]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v50[4]; // [rsp+B0h] [rbp-58h] BYREF
  void *v51[5]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v52[8]; // [rsp+F8h] [rbp-10h] BYREF
  int v53[40]; // [rsp+100h] [rbp-8h] BYREF
  int v54[14]; // [rsp+1A0h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  hFile[1] = (HANDLE)-2LL;
  hFile[2] = this;
  v9 = lpFileName;
  liDistanceToMove.LowPart = 0;
  *this = a3;
  v10 = (LPCVOID *)(this + 2);
  *((_QWORD *)this + 1) = 0LL;
  this[18] = a4;
  *((_WORD *)this + 38) = 0;
  Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer(
    (Microsoft::Diagnostics::CAsimovEventBuffer *)(this + 20),
    a6,
    a5);
  if ( this[18] <= 0x35 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    goto LABEL_23;
  }
  v11 = 1;
  v12 = -1LL;
  hFile[0] = (HANDLE)-1LL;
  if ( !*((_QWORD *)lpFileName + 2) )
    goto LABEL_8;
  if ( *((_QWORD *)lpFileName + 3) >= 8uLL )
    v9 = *(LPCWSTR *)lpFileName;
  FileW = CreateFileW(v9, 0xC0000000, 1u, 0LL, 4u, 0, 0LL);
  v15 = retaddr;
  if ( FileW == (HANDLE)-1LL )
  {
LABEL_23:
    wil::details::in1diag3::Throw_GetLastError(
      v15,
      (void *)0x3E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v14);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    hFile,
    FileW);
  v11 = GetLastError() != 183;
  liDistanceToMove.HighPart = 0;
  liDistanceToMove.LowPart = this[18];
  v12 = (__int64)hFile[0];
  if ( !SetFilePointerEx(hFile[0], (LARGE_INTEGER)liDistanceToMove.LowPart, 0LL, 0) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v16);
    __debugbreak();
  }
  if ( !SetEndOfFile((HANDLE)v12) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x48,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v17);
    __debugbreak();
  }
LABEL_8:
  FileMappingW = CreateFileMappingW((HANDLE)v12, 0LL, 4u, 0, this[18], 0LL);
  v20 = FileMappingW;
  if ( !FileMappingW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v19);
    goto LABEL_27;
  }
  hFile[3] = FileMappingW;
  v21 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0LL);
  v23 = retaddr;
  if ( !v21 )
  {
LABEL_27:
    wil::details::in1diag3::Throw_GetLastError(
      v23,
      (void *)0x54,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v22);
LABEL_28:
    v11 = 1;
    goto LABEL_12;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    v10,
    v21);
  v24 = *v10;
  v9 = (LPCWSTR)(this + 4);
  *((_OWORD *)this + 1) = *(_OWORD *)*v10;
  *((_OWORD *)this + 2) = v24[1];
  *((_OWORD *)this + 3) = v24[2];
  this[16] = *((_DWORD *)v24 + 12);
  *((_BYTE *)this + 68) = *((_BYTE *)v24 + 52);
  std::wstring::wstring(v49, L"ResetEventStore");
  liDistanceToMove.LowPart = 1;
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)v49) || v11 )
    goto LABEL_28;
LABEL_12:
  LOBYTE(v25) = 1;
  std::wstring::_Tidy(v49, v25, 0LL);
  v27 = (Microsoft::Diagnostics::CRingBuffer *)this;
  if ( v11 )
  {
LABEL_45:
    Microsoft::Diagnostics::CRingBuffer::Clear(v27);
    goto LABEL_16;
  }
  if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
          (Microsoft::Diagnostics::CRingBuffer *)this,
          (const struct Microsoft::Diagnostics::RingBufferFileHeader *)v9,
          this[18],
          v26) )
  {
    v31 = *(_QWORD *)v9;
    if ( *(const char near *const *)v9 == Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature )
      goto LABEL_43;
    v32 = v31 - (_DWORD)Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature;
    if ( (_DWORD)v31 == (_DWORD)Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature )
    {
      v32 = *((unsigned __int16 *)v9 + 2) - WORD2(Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature);
      if ( !v32 )
        v32 = *((unsigned __int8 *)v9 + 6) - BYTE6(Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature);
    }
    if ( v32 )
    {
LABEL_43:
      Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(a2, this[18]);
    }
    else
    {
      v33 = (__int64 *)std::string::string(&v47, v9, 8LL);
      Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v49, v33, 0);
      LOBYTE(v34) = 1;
      std::string::_Tidy(&v47, v34, 0LL);
      std::string::string(v50, &Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature);
      Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v51, v50, 0);
      LOBYTE(v35) = 1;
      std::string::_Tidy(v50, v35, 0LL);
      GetSystemTimeAsFileTime((LPFILETIME)&liDistanceToMove);
      LOBYTE(dwFlagsAndAttributes) = 0;
      LOBYTE(dwCreationDispositiona) = 0;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)(
        v52,
        L"RingBuffer_VersionUpgrade",
        0x400000000000LL,
        0LL,
        dwCreationDispositiona,
        dwFlagsAndAttributes,
        (LARGE_INTEGER)liDistanceToMove.QuadPart);
      Src = v49;
      if ( v49[3] >= (void *)8 )
        Src = (void **)v49[0];
      v47 = (__int64)L"OldVersion";
      v48 = 10LL;
      v37 = -1LL;
      do
        ++v37;
      while ( *((_WORD *)Src + v37) );
      JsonBuilder::AddValue((int)v53, (int)v50, 0, (int)v54, (__int64)&v47, 245, 2 * v37, Src);
      v38 = v51;
      if ( v51[3] >= (void *)8 )
        v38 = (void **)v51[0];
      v47 = (__int64)L"NewVersion";
      v48 = 10LL;
      v39 = -1LL;
      do
        ++v39;
      while ( *((_WORD *)v38 + v39) );
      JsonBuilder::AddValue((int)v53, (int)v50, 0, (int)v54, (__int64)&v47, 245, 2 * v39, v38);
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
        (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v52,
        1);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v52);
      LOBYTE(v40) = 1;
      std::wstring::_Tidy(v51, v40, 0LL);
      LOBYTE(v41) = 1;
      std::wstring::_Tidy(v49, v41, 0LL);
    }
    v27 = (Microsoft::Diagnostics::CRingBuffer *)this;
    goto LABEL_45;
  }
  if ( *((_BYTE *)this + 68) )
  {
    Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData((Microsoft::Diagnostics::CRingBuffer *)this);
    *((_BYTE *)this + 76) = 1;
  }
LABEL_16:
  *((_BYTE *)this + 68) = 1;
  v28 = *v10;
  *v28 = *(_OWORD *)v9;
  v28[1] = *((_OWORD *)v9 + 1);
  v28[2] = *((_OWORD *)v9 + 2);
  *((_DWORD *)v28 + 12) = *((_DWORD *)v9 + 12);
  *((_BYTE *)v28 + 52) = *((_BYTE *)v9 + 52);
  if ( !FlushViewOfFile(*v10, 0x35uLL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x84,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      v29);
    __debugbreak();
  }
  if ( v20 != (void *)-1LL )
    CloseHandle(v20);
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v12);
  return this;
}
