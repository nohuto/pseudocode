/*
 * XREFs of ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18001E3DC
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001DE80 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18001E178 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18001E324 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
        Microsoft::Diagnostics::CRingBuffer *this,
        const struct Microsoft::Diagnostics::RingBufferFileHeader *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // r9
  int v5; // [rsp+30h] [rbp-D0h] BYREF
  int v6; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  _QWORD *v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  const struct Microsoft::Diagnostics::RingBufferFileHeader *v14; // [rsp+90h] [rbp-70h]
  _QWORD v15[17]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v16; // [rsp+150h] [rbp+50h] BYREF

  v16 = a3;
  if ( *(const char near *const *)a2 == Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature )
  {
    v3 = *((unsigned int *)a2 + 7);
    if ( (_DWORD)v3 )
    {
      if ( v3 <= (unsigned __int64)a3 - 42
        && a3 > 0x2A
        && *((_DWORD *)a2 + 6) <= (unsigned int)v3
        && *((_DWORD *)a2 + 4) <= (unsigned int)v3
        && *((_DWORD *)a2 + 5) <= (unsigned int)v3
        && *((_DWORD *)a2 + 8) <= *((_DWORD *)a2 + 9) )
      {
        return 1;
      }
    }
  }
  if ( hProvider > 5u )
  {
    v11 = 4LL;
    v10 = &v16;
    v12 = v15;
    v15[1] = (char *)a2 + 28;
    v15[3] = (char *)a2 + 24;
    v15[5] = (char *)a2 + 16;
    v15[7] = (char *)a2 + 16;
    v7 = *((unsigned int *)a2 + 8);
    v15[9] = &v7;
    v8 = *((unsigned int *)a2 + 9);
    v15[11] = &v8;
    v5 = *(char *)this;
    v15[13] = &v5;
    v6 = *((char *)this + 1);
    v15[15] = &v6;
    v13 = 2LL;
    v14 = a2;
    v15[0] = 8LL;
    v15[2] = 4LL;
    v15[4] = 4LL;
    v15[6] = 4LL;
    v15[8] = 4LL;
    v15[10] = 8LL;
    v15[12] = 8LL;
    v15[14] = 4LL;
    v15[16] = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B993, 0LL, 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
