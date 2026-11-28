/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C960 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F9C0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique@VInflateStream@@$$VX@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x18007AEE4 (--$make_unique@VInflateStream@@$$VX@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@VIn.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007CE78 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800815D0 (-Finish@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x180084350 (-InflateData@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@PEBE_K@Z.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NPEBX_K@Z @ 0x18008E7DC (-StartsWithValidGZipHeader@InflateStream@@SA_NPEBX_K@Z.c)
 *     inflateEnd @ 0x18014D68C (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        unsigned __int8 *a2,
        DWORD a3,
        unsigned int *a4)
{
  DWORD v5; // esi
  unsigned __int8 *v6; // r15
  unsigned int LastError; // ebx
  void **v10; // rax
  void *v11; // r12
  void **v12; // rax
  const char *v13; // r9
  LPCVOID v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  const char *v17; // r9
  DWORD v18; // eax
  LPCVOID lpBuffer; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+40h] [rbp-30h]
  _QWORD v21[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  DWORD NumberOfBytesWritten; // [rsp+B0h] [rbp+40h] BYREF
  void *Block; // [rsp+B8h] [rbp+48h] BYREF

  v5 = a3;
  v6 = a2;
  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  if ( !a3 && (*((_DWORD *)this + 4) != 2 || *(_BYTE *)(*((_QWORD *)this + 3) + 88LL)) )
    return 1LL;
  if ( !*((_DWORD *)this + 4) )
  {
    if ( !InflateStream::StartsWithValidGZipHeader(a2, a3) )
    {
      *((_DWORD *)this + 4) = 1;
      goto LABEL_15;
    }
    v6 += 10;
    v5 -= 10;
    *((_DWORD *)this + 4) = 2;
    v10 = (void **)std::make_unique<InflateStream,,void>(&Block);
    std::unique_ptr<InflateStream>::operator=((void **)this + 3, v10);
    v11 = Block;
    if ( !Block )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( *((_DWORD *)this + 4) == 2 )
  {
    v12 = (void **)std::make_unique<InflateStream,,void>(&Block);
    std::unique_ptr<InflateStream>::operator=((void **)this + 3, v12);
    v11 = Block;
    if ( Block )
    {
LABEL_14:
      inflateEnd(Block);
      operator delete(v11);
    }
  }
LABEL_15:
  if ( *((_DWORD *)this + 4) == 1 )
  {
    if ( !WriteFile(*((HANDLE *)this + 1), v6, v5, &NumberOfBytesWritten, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xCD,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
               v13);
    goto LABEL_29;
  }
  if ( *((_DWORD *)this + 4) != 2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      230LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
      (const char *)a4);
    __debugbreak();
  }
  v14 = 0LL;
  lpBuffer = 0LL;
  v20 = 0LL;
  v15 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    v16 = InflateStream::InflateData(v15, v21, (__int64)v6, v5);
LABEL_23:
    std::vector<unsigned char>::operator=(&lpBuffer, v16);
    std::vector<enum StorageBufferType>::_Tidy((__int64)v21);
    v14 = lpBuffer;
    goto LABEL_24;
  }
  if ( !*(_BYTE *)(v15 + 88) )
  {
    v16 = InflateStream::Finish(v15, v21);
    goto LABEL_23;
  }
LABEL_24:
  if ( (LPCVOID)v20 == v14 || WriteFile(*((HANDLE *)this + 1), v14, v20 - (_DWORD)v14, &NumberOfBytesWritten, 0LL) )
  {
    std::vector<enum StorageBufferType>::_Tidy((__int64)&lpBuffer);
LABEL_29:
    v18 = NumberOfBytesWritten;
    if ( a4 )
      *a4 = NumberOfBytesWritten;
    LOBYTE(LastError) = v18 == 0;
    return LastError;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xE1,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileWrapStream.h",
                v17);
  std::vector<enum StorageBufferType>::_Tidy((__int64)&lpBuffer);
  return LastError;
}
