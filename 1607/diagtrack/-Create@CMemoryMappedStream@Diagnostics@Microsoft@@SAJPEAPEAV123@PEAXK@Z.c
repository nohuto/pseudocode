/*
 * XREFs of ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800A0338
 * Callers:
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944 (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique@VCMemoryMappedStream@Diagnostics@Microsoft@@PEAXAEAK@std@@YA?AV?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@0@$$QEAPEAXAEAK@Z @ 0x18009E940 (--$make_unique@VCMemoryMappedStream@Diagnostics@Microsoft@@PEAXAEAK@std@@YA-AV-$unique_ptr@VCMem.c)
 *     ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009ECE8 (--1-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMappedStre.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CMemoryMappedStream::Create(
        struct Microsoft::Diagnostics::CMemoryMappedStream **a1,
        void *a2,
        DWORD a3,
        const char *a4)
{
  DWORD v7; // edi
  __int64 result; // rax
  const char *v9; // r9
  char *FileMappingW; // rbx
  const char *v11; // r9
  unsigned int v12; // edi
  LPVOID v13; // rax
  const char *v14; // r9
  unsigned int LastError; // edi
  struct Microsoft::Diagnostics::CMemoryMappedStream **v16; // rax
  struct Microsoft::Diagnostics::CMemoryMappedStream *v17; // rcx
  _QWORD v18[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp+8h] BYREF
  LPVOID v22; // [rsp+88h] [rbp+20h] BYREF

  v18[1] = -2LL;
  try
  {
    *a1 = 0LL;
    v7 = 2;
    if ( a3 == 2 )
    {
      v7 = 4;
    }
    else if ( a3 != 4 )
    {
      switch ( a3 )
      {
        case 8u:
          v7 = 1;
          break;
        case 0x20u:
          v7 = 36;
          break;
        case 0x40u:
          v7 = 34;
          break;
        case 0x80u:
          v7 = 33;
          break;
        default:
          return 2147942487LL;
      }
    }
    if ( GetFileSizeEx(a2, &FileSize) )
    {
      if ( FileSize.HighPart )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
          (const char *)0x800700DFLL);
        result = 2147942623LL;
      }
      else
      {
        FileMappingW = (char *)CreateFileMappingW(a2, 0LL, a3, 0, 0, 0LL);
        v18[2] = FileMappingW;
        if ( ((unsigned __int64)(FileMappingW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        {
          v13 = MapViewOfFile(FileMappingW, v7, 0, 0, 0LL);
          v18[3] = v13;
          if ( v13 )
          {
            v22 = v13;
            v16 = (struct Microsoft::Diagnostics::CMemoryMappedStream **)std::make_unique<Microsoft::Diagnostics::CMemoryMappedStream,void *,unsigned long &>(
                                                                           v18,
                                                                           (__int64 *)&v22,
                                                                           (unsigned int *)&FileSize);
            v17 = *v16;
            *v16 = 0LL;
            *a1 = v17;
            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(v18);
            CloseHandle(FileMappingW);
            result = 0LL;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x6A,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                          v14);
            CloseHandle(FileMappingW);
            result = LastError;
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x63,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                  v11);
          if ( (unsigned __int64)(FileMappingW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(FileMappingW);
          result = v12;
        }
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x59,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                 v9);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                           a4);
  }
  return result;
}
