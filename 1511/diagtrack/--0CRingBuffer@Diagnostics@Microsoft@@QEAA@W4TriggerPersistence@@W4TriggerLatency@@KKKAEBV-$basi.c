/*
 * XREFs of ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30
 * Callers:
 *     ??$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@@AEAKAEAKAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@@AEAK22AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800136E8 (--$make_unique@VCRingBuffer@Diagnostics@Microsoft@@AEAW4TriggerPersistence@@AEAW4TriggerLatency@.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Attach@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x180007BF0 (-Attach@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?Close@?$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180007C20 (-Close@-$HandleT@UHANDLETraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ?FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z @ 0x180013334 (-FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z.c)
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ @ 0x1800133C0 (-Clear@CSecurityDesc@ATL@@MEAAXXZ.c)
 *     ??0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z @ 0x1800134A8 (--0CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KK@Z.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x18001E010 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18001E3DC (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D6244 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DD0BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::CRingBuffer *__fastcall Microsoft::Diagnostics::CRingBuffer::CRingBuffer(
        Microsoft::Diagnostics::CRingBuffer *this,
        char a2,
        char a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        LPCWSTR lpFileName)
{
  const WCHAR *v8; // rbx
  __int64 v9; // rcx
  HANDLE FileW; // rax
  const char *v11; // r9
  const char *v12; // r9
  const char *v13; // r9
  HANDLE FileMappingW; // rax
  const char *v15; // r9
  LPVOID v16; // rax
  const char *v17; // r9
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  void *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  const unsigned __int16 *v21; // rdx
  const WCHAR *v22; // rax
  HANDLE v23; // rax
  const char *v24; // r9
  LPVOID v25; // rax
  const char *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  char v30; // bl
  int v31; // eax
  __int64 v32; // rdx
  int dwCreationDisposition; // [rsp+28h] [rbp-D1h]
  unsigned int dwCreationDispositiona; // [rsp+28h] [rbp-D1h]
  int dwCreationDispositionb; // [rsp+28h] [rbp-D1h]
  void **v37; // [rsp+58h] [rbp-A1h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp-99h]
  void **v39; // [rsp+68h] [rbp-91h] BYREF
  void *v40; // [rsp+70h] [rbp-89h]
  _QWORD v41[3]; // [rsp+78h] [rbp-81h] BYREF
  _SECURITY_ATTRIBUTES FileMappingAttributes; // [rsp+90h] [rbp-69h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-51h]
  LPCWSTR lpName[6]; // [rsp+B0h] [rbp-49h] BYREF
  unsigned __int16 Src[16]; // [rsp+E0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+47h]

  v43 = -2LL;
  v41[2] = this;
  v8 = lpFileName;
  *(_BYTE *)this = a2;
  *((_BYTE *)this + 1) = a3;
  *((_QWORD *)this + 1) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = a4;
  *((_WORD *)this + 30) = 0;
  Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer(
    (Microsoft::Diagnostics::CRingBuffer *)((char *)this + 64),
    a6,
    a5);
  if ( *((_DWORD *)this + 14) <= 0x2Au )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x80070057LL,
      dwCreationDisposition);
    __debugbreak();
  }
  v37 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v9 = -1LL;
  hFile = (HANDLE)-1LL;
  if ( *((_QWORD *)lpFileName + 2) )
  {
    if ( *((_QWORD *)lpFileName + 3) >= 8uLL )
      v8 = *(const WCHAR **)lpFileName;
    FileW = CreateFileW(v8, 0xC0000000, 1u, 0LL, 4u, 0, 0LL);
    if ( FileW == (HANDLE)-1LL )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x50,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        v11);
      __debugbreak();
    }
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Attach(
      (__int64)&v37,
      (__int64)FileW);
    if ( !SetFilePointerEx(hFile, (LARGE_INTEGER)*((unsigned int *)this + 14), 0LL, 0) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x56,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        v12);
      __debugbreak();
    }
    if ( !SetEndOfFile(hFile) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x57,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        v13);
      __debugbreak();
    }
    v9 = (__int64)hFile;
  }
  FileMappingW = CreateFileMappingW((HANDLE)v9, 0LL, 4u, 0, *((_DWORD *)this + 14), 0LL);
  if ( !FileMappingW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x61,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      v15);
    __debugbreak();
  }
  v41[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v41[1] = FileMappingW;
  v16 = MapViewOfFile(FileMappingW, 2u, 0, 0, 0LL);
  if ( !v16 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x63,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      v17);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((char *)this + 8, v16);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)lpName);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)lpName,
               L"Global\\UTCRingBuffer_events",
               0x1BuLL);
  v19 = (void *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
  v20 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v19);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L".rbs", 4uLL);
  v39 = &ATL::CSecurityDesc::`vftable';
  v40 = 0LL;
  if ( !ATL::CSecurityDesc::FromString((ATL::CSecurityDesc *)&v39, v21) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x71,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x53A,
      dwCreationDispositiona);
    __debugbreak();
  }
  FileMappingAttributes.nLength = 24;
  FileMappingAttributes.lpSecurityDescriptor = v40;
  FileMappingAttributes.bInheritHandle = 0;
  if ( hFile == (HANDLE)-1LL )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = (const WCHAR *)lpName;
    if ( lpName[3] >= (LPCWSTR)8 )
      v22 = lpName[0];
  }
  v23 = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, &FileMappingAttributes, 4u, 0, 0x2Au, v22);
  if ( !v23 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x81,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      v24);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((char *)this + 24, v23);
  v25 = MapViewOfFile(*((HANDLE *)this + 4), 2u, 0, 0, 0LL);
  if ( !v25 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x83,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      v26);
    __debugbreak();
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((char *)this + 40, v25);
  v27 = *((_QWORD *)this + 2);
  v28 = *((_QWORD *)this + 6);
  *(_OWORD *)v28 = *(_OWORD *)v27;
  *(_OWORD *)(v28 + 16) = *(_OWORD *)(v27 + 16);
  *(_QWORD *)(v28 + 32) = *(_QWORD *)(v27 + 32);
  *(_WORD *)(v28 + 40) = *(_WORD *)(v27 + 40);
  std::wstring::wstring(Src, L"ResetEventStore");
  if ( (unsigned __int8)Microsoft::Diagnostics::Utils::IsTestHookEnabled(Src)
    || (v30 = 0,
        !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           *((const struct Microsoft::Diagnostics::RingBufferFileHeader **)this + 6),
           *((_DWORD *)this + 14))) )
  {
    v30 = 1;
  }
  LOBYTE(v29) = 1;
  std::wstring::_Tidy(Src, v29, 0LL);
  if ( v30 )
  {
    Microsoft::Diagnostics::CRingBuffer::Clear(this);
  }
  else if ( *(_BYTE *)(*((_QWORD *)this + 6) + 40LL) )
  {
    Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData(this);
    *((_BYTE *)this + 60) = 1;
  }
  *(_BYTE *)(*((_QWORD *)this + 6) + 40LL) = 1;
  v31 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
  if ( v31 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)(unsigned int)v31,
      dwCreationDispositionb);
  v39 = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
  LOBYTE(v32) = 1;
  std::wstring::_Tidy(lpName, v32, 0LL);
  v41[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v41);
  v37 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLETraits>::Close((__int64)&v37);
  return this;
}
