/*
 * XREFs of ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@K@Z @ 0x18000E378
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x180085058 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 * Callees:
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18000E480 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KKPEAEK@Z @ 0x180011ABC (-SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800849E4 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x180085188 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
        Microsoft::Diagnostics::CRingBuffer *this,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  Microsoft::Diagnostics::CRingBuffer *v8; // rbx
  unsigned int v9; // esi
  __int64 v10; // rdi
  unsigned int v11; // r13d
  Microsoft::Diagnostics::CRingBuffer *v12; // rcx
  const char *v13; // r9
  unsigned int v14; // esi
  __int64 result; // rax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned int v18; // [rsp+20h] [rbp-58h]
  void *Block[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF

  Block[1] = (void *)-2LL;
  v8 = this;
  try
  {
    v9 = *((_DWORD *)this + 11) - *((_DWORD *)this + 10);
    LOBYTE(this) = a2;
    v10 = (unsigned int)Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(this, a3, a4, 0LL);
    v11 = *((_DWORD *)v8 + 9);
    v21 = v11;
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           v8,
           (Microsoft::Diagnostics::CRingBuffer *)((char *)v8 + 16),
           *((_DWORD *)v8 + 18)) )
    {
      if ( (unsigned int)v10 > v9 )
      {
        result = 2147942512LL;
      }
      else
      {
        v14 = v10 + v11;
        if ( (unsigned int)v10 + v11 <= *((_DWORD *)v8 + 11) )
        {
          LOBYTE(v12) = a2;
          Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(v12, a3, a4, a5);
LABEL_6:
          *((_DWORD *)v8 + 9) = v14 % *((_DWORD *)v8 + 11);
          *((_DWORD *)v8 + 10) += v10;
          GetSystemTimeAsFileTime((LPFILETIME)v8 + 3);
          ++*((_DWORD *)v8 + 13);
          return 0LL;
        }
        std::make_unique<unsigned char [0]>(Block, v10);
        v18 = *((_DWORD *)v8 + 13);
        LOBYTE(v16) = a2;
        Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(v16, a3, a4, a5);
        if ( Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(v8, (const unsigned __int8 *)Block[0], v10, &v21) >= 0 )
        {
          if ( Block[0] )
            operator delete(Block[0]);
          v14 = v21;
          goto LABEL_6;
        }
        v17 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x22F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                (const char *)0x10D9,
                v18);
        if ( Block[0] )
          operator delete(Block[0]);
        result = v17;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v12, -2017124096);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x213,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 0);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v13);
  }
  return result;
}
