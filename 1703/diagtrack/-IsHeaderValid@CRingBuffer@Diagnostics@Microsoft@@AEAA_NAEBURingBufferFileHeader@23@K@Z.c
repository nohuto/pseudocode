/*
 * XREFs of ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180021048
 * Callers:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180020CAC (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18002110C (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180021784 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
        Microsoft::Diagnostics::CRingBuffer *this,
        const struct Microsoft::Diagnostics::RingBufferFileHeader *a2,
        unsigned int a3)
{
  unsigned __int64 v4; // rdx
  const GUID *v6; // r8
  __int64 v7; // r9
  int *v8; // r10
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  _QWORD *v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  __int64 v20; // [rsp+90h] [rbp-70h]
  _QWORD v21[23]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v22; // [rsp+180h] [rbp+80h] BYREF

  v22 = a3;
  if ( *(const char near *const *)a2 == Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature )
  {
    v4 = *((unsigned int *)a2 + 7);
    if ( (_DWORD)v4 )
    {
      if ( v4 <= (unsigned __int64)a3 - 53
        && a3 > 0x35
        && *((_DWORD *)a2 + 6) <= (unsigned int)v4
        && *((_DWORD *)a2 + 4) <= (unsigned int)v4
        && *((_DWORD *)a2 + 5) <= (unsigned int)v4
        && *((_DWORD *)a2 + 8) <= *((_DWORD *)a2 + 9)
        && *((_DWORD *)a2 + 11) <= 3u
        && *((_DWORD *)a2 + 12) <= 3u
        && *((_DWORD *)a2 + 10) <= 3u )
      {
        return 1;
      }
    }
  }
  if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v17 = 4LL;
      v16 = &v22;
      v18 = v21;
      v21[1] = v7 + 28;
      v21[3] = v7 + 24;
      v21[5] = v7 + 16;
      v21[7] = v7 + 16;
      v13 = *(unsigned int *)(v7 + 32);
      v21[9] = &v13;
      v14 = *(unsigned int *)(v7 + 36);
      v21[11] = &v14;
      v9 = *v8;
      v21[13] = &v9;
      v10 = *(_DWORD *)(v7 + 44);
      v21[15] = &v10;
      v11 = *(_DWORD *)(v7 + 48);
      v21[17] = &v11;
      v12 = *(_DWORD *)(v7 + 40);
      v21[19] = &v12;
      v19 = 2LL;
      v20 = v7;
      v21[0] = 8LL;
      v21[2] = 4LL;
      v21[4] = 4LL;
      v21[6] = 4LL;
      v21[8] = 4LL;
      v21[10] = 8LL;
      v21[12] = 8LL;
      v21[14] = 4LL;
      v21[16] = 4LL;
      v21[18] = 4LL;
      v21[20] = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7941, v6, (LPCGUID)v7, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0;
}
