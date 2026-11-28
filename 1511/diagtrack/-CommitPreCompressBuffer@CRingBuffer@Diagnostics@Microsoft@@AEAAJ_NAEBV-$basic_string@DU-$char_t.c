/*
 * XREFs of ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D659C (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 * Callees:
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18001E3DC (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@W4TriggerPersistence@@KKPEAEK@Z @ 0x18002A7C4 (-SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D66E8 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
        Microsoft::Diagnostics::CRingBuffer *this,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6)
{
  __int64 v6; // r14
  Microsoft::Diagnostics::CRingBuffer *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned int v13; // r13d
  Microsoft::Diagnostics::CRingBuffer *v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // esi
  __int64 result; // rax
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned int v20; // ebx
  unsigned int v21; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+20h] [rbp-58h]
  unsigned __int8 *v23[2]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF

  v23[1] = (unsigned __int8 *)-2LL;
  v6 = a4;
  v9 = this;
  try
  {
    v10 = *(_DWORD *)(*((_QWORD *)this + 6) + 28LL) - *(_DWORD *)(*((_QWORD *)this + 6) + 24LL);
    LOBYTE(a4) = a6;
    LOBYTE(this) = a2;
    v11 = (unsigned int)Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(this, a3, v6, a4);
    v12 = *((_QWORD *)v9 + 6);
    v13 = *(_DWORD *)(v12 + 20);
    v25 = v13;
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           v9,
           (const struct Microsoft::Diagnostics::RingBufferFileHeader *)v12,
           *((_DWORD *)v9 + 14)) )
    {
      if ( (unsigned int)v11 > v10 )
      {
        result = 2147942512LL;
      }
      else
      {
        v16 = v11 + v13;
        if ( (unsigned int)v11 + v13 <= *(_DWORD *)(*((_QWORD *)v9 + 6) + 28LL) )
        {
          LOBYTE(v15) = a6;
          LOBYTE(v14) = a2;
          Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(v14, a3, v6, v15);
LABEL_6:
          *(_DWORD *)(*((_QWORD *)v9 + 6) + 20LL) = v16 % *(_DWORD *)(*((_QWORD *)v9 + 6) + 28LL);
          *(_DWORD *)(*((_QWORD *)v9 + 6) + 24LL) += v11;
          GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)v9 + 6) + 8LL));
          ++*(_DWORD *)(*((_QWORD *)v9 + 6) + 36LL);
          return 0LL;
        }
        nstd::make_unique<unsigned char [0]>(v23, v11);
        v18 = *((_QWORD *)v9 + 6);
        v22 = a5;
        LOBYTE(v19) = a6;
        LOBYTE(v18) = a2;
        Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(v18, a3, v6, v19);
        if ( Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(v9, v23[0], v11, &v25) >= 0 )
        {
          operator delete[](v23[0]);
          v16 = v25;
          goto LABEL_6;
        }
        v20 = wil::details::in1diag3::Return_Win32PreRelease(
                retaddr,
                (void *)0x229,
                (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                (const char *)0x10D9,
                v22);
        operator delete[](v23[0]);
        result = v20;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v14, -2017124096);
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x20D,
                 (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 0);
    }
  }
  catch ( ... )
  {
    v25 = wil::ResultFromCaughtException(v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x234,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v25,
      v21);
    return v25;
  }
  return result;
}
