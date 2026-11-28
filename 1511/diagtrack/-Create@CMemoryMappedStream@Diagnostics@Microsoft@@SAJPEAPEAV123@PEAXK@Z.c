/*
 * XREFs of ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180013EDC
 * Callers:
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Delete@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007E8E0 (-_Delete@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapp.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique@VCMemoryMappedStream@Diagnostics@Microsoft@@PEAXAEAK@nstd@@YA?AV?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@$$QEAPEAXAEAK@Z @ 0x18008708C (--$make_unique@VCMemoryMappedStream@Diagnostics@Microsoft@@PEAXAEAK@nstd@@YA-AV-$unique_ptr@VCMe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Create(
        struct Microsoft::Diagnostics::CMemoryMappedStream **a1,
        void *a2,
        DWORD a3)
{
  DWORD v6; // ebx
  const char *v7; // r9
  HANDLE FileMappingW; // rax
  const char *v9; // r9
  LPVOID v10; // rax
  const char *v11; // r9
  struct Microsoft::Diagnostics::CMemoryMappedStream **v12; // rax
  struct Microsoft::Diagnostics::CMemoryMappedStream *v13; // rcx
  __int64 result; // rax
  unsigned int v15; // ebx
  unsigned int LastErrorPreRelease; // ebx
  int v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+20h] [rbp-58h]
  _BYTE v19[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  _QWORD v21[2]; // [rsp+40h] [rbp-38h] BYREF
  void **v22; // [rsp+50h] [rbp-28h] BYREF
  LPVOID v23; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+90h] [rbp+18h]
  LPVOID v27; // [rsp+98h] [rbp+20h] BYREF

  v20 = -2LL;
  try
  {
    *a1 = 0LL;
    v6 = 2;
    if ( a3 == 2 )
    {
      v6 = 4;
    }
    else if ( a3 != 4 )
    {
      switch ( a3 )
      {
        case 8u:
          v6 = 1;
          break;
        case 0x20u:
          v6 = 36;
          break;
        case 0x40u:
          v6 = 34;
          break;
        case 0x80u:
          v6 = 33;
          break;
        default:
          return 2147942487LL;
      }
    }
    if ( GetFileSizeEx(a2, &FileSize) )
    {
      if ( FileSize.HighPart )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x58,
          (unsigned int)"base\\diagnosis\\diagtrack\\include\\MemoryMappedStream.h",
          (const char *)0x800700DFLL,
          v18);
        result = 2147942623LL;
      }
      else
      {
        FileMappingW = CreateFileMappingW(a2, 0LL, a3, 0, 0, 0LL);
        v21[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        v21[1] = FileMappingW;
        if ( FileMappingW )
        {
          v10 = MapViewOfFile(FileMappingW, v6, 0, 0, 0LL);
          v22 = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
          v23 = v10;
          if ( v10 )
          {
            v27 = v10;
            v12 = (struct Microsoft::Diagnostics::CMemoryMappedStream **)nstd::make_unique<Microsoft::Diagnostics::CMemoryMappedStream,void *,unsigned long &>(
                                                                           v19,
                                                                           &v27,
                                                                           &FileSize);
            v13 = *v12;
            *v12 = 0LL;
            *a1 = v13;
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(v19);
            v23 = 0LL;
            v22 = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v22);
            v21[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v21);
            result = 0LL;
          }
          else
          {
            LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                    retaddr,
                                    (void *)0x67,
                                    (unsigned int)"base\\diagnosis\\diagtrack\\include\\MemoryMappedStream.h",
                                    v11);
            v22 = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)&v22);
            v21[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v21);
            result = LastErrorPreRelease;
          }
        }
        else
        {
          v15 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                  retaddr,
                  (void *)0x60,
                  (unsigned int)"base\\diagnosis\\diagtrack\\include\\MemoryMappedStream.h",
                  v9);
          v21[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)v21);
          result = v15;
        }
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x57,
                 (unsigned int)"base\\diagnosis\\diagtrack\\include\\MemoryMappedStream.h",
                 v7);
    }
  }
  catch ( ... )
  {
    v26 = wil::ResultFromCaughtException((wil *)a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\MemoryMappedStream.h",
      (const char *)v26,
      v17);
    return v26;
  }
  return result;
}
