/*
 * XREFs of ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18000E480
 * Callers:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18000E2C0 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@K@Z @ 0x18000E378 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18000E544 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18000E954 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
        Microsoft::Diagnostics::CRingBuffer *this,
        const struct Microsoft::Diagnostics::RingBufferFileHeader *a2,
        unsigned int a3,
        const GUID *a4)
{
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+34h] [rbp-CCh] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  int v8; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  _QWORD *v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  const struct Microsoft::Diagnostics::RingBufferFileHeader *v16; // [rsp+90h] [rbp-70h]
  _QWORD v17[21]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v18; // [rsp+170h] [rbp+70h] BYREF

  v18 = a3;
  if ( *(const char near *const *)a2 == Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature )
  {
    a4 = (const GUID *)*((unsigned int *)a2 + 7);
    if ( (_DWORD)a4 )
    {
      if ( (unsigned __int64)a4 <= (unsigned __int64)a3 - 53
        && a3 > 0x35
        && *((_DWORD *)a2 + 6) <= (unsigned int)a4
        && *((_DWORD *)a2 + 4) <= (unsigned int)a4
        && *((_DWORD *)a2 + 5) <= (unsigned int)a4
        && *((_DWORD *)a2 + 8) <= *((_DWORD *)a2 + 9)
        && *((_DWORD *)a2 + 11) <= 3u
        && *((_DWORD *)a2 + 12) <= 3u
        && *((_DWORD *)a2 + 10) <= 3u )
      {
        return 1;
      }
    }
  }
  if ( (unsigned int)hProvider > 2 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v13 = 4LL;
    v12 = &v18;
    v14 = v17;
    v17[1] = (char *)a2 + 28;
    v17[3] = (char *)a2 + 24;
    v17[5] = (char *)a2 + 16;
    v17[7] = (char *)a2 + 16;
    v9 = *((unsigned int *)a2 + 8);
    v17[9] = &v9;
    v10 = *((unsigned int *)a2 + 9);
    v17[11] = &v10;
    v5 = *(_DWORD *)this;
    v17[13] = &v5;
    v6 = *((_DWORD *)a2 + 11);
    v17[15] = &v6;
    v7 = *((_DWORD *)a2 + 12);
    v17[17] = &v7;
    v8 = *((_DWORD *)a2 + 10);
    v17[19] = &v8;
    v15 = 2LL;
    v16 = a2;
    v17[0] = 8LL;
    v17[2] = 4LL;
    v17[4] = 4LL;
    v17[6] = 4LL;
    v17[8] = 4LL;
    v17[10] = 8LL;
    v17[12] = 8LL;
    v17[14] = 4LL;
    v17[16] = 4LL;
    v17[18] = 4LL;
    v17[20] = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016A1A8,
      (LPCGUID)0x10000,
      a4,
      0xFu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
