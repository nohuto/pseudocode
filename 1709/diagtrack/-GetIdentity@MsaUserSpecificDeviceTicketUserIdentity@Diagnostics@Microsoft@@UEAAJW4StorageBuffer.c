/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJW4StorageBufferType@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x180184220
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEBU_GUID@@@Z @ 0x18009DCC4 (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD4C (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4StorageBufferType@@@Z @ 0x180183E60 (-GetVortexTicketTargetUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity(
        __int64 a1,
        char a2,
        _QWORD *a3,
        char *a4,
        _BYTE *a5)
{
  char *v6; // rbx
  void **v7; // rdx
  char *v8; // rax
  int Ticket; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v16; // ebx
  char v17[32]; // [rsp+48h] [rbp-100h] BYREF
  void *Src[4]; // [rsp+68h] [rbp-E0h] BYREF
  char v19[16]; // [rsp+88h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+98h] [rbp-B0h]
  _BYTE v21[32]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v22[48]; // [rsp+D0h] [rbp-78h] BYREF
  char pData[32]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    a3[2] = 0LL;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    *(_WORD *)a3 = 0;
    *a5 = 1;
    LOBYTE(a3) = a2;
    Microsoft::Diagnostics::AsimovUploadQueue::GetVortexTicketTargetUrl(
      (__int64)xmmword_18026EAF8,
      (char *)Src,
      (__int64)a3,
      a4);
    if ( Src[2] )
    {
      v6 = std::wstring::wstring(v17, L"NFS_1wk_compact_SSL");
      v7 = Src;
      if ( Src[3] >= (void *)8 )
        v7 = (void **)Src[0];
      v8 = std::wstring::wstring(pData, v7);
      Microsoft::Diagnostics::DeviceTicket::DeviceTicket((__int64)v21, (__int64)v8, (__int64)v6);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v19 = 0;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v21, v19);
      v10 = Ticket;
      if ( Ticket >= 0 )
      {
        std::wstring::operator=(a4, (__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x25,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
          (const char *)(unsigned int)Ticket);
        std::wstring::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = v10;
      }
    }
    else
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100uLL) )
        TlgWrite(v13, &unk_1801EC36F, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::operator=(a4, qword_18026EC38);
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x31,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
              (const char *)0xD);
      std::wstring::_Tidy_deallocate((__int64)Src);
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
                           v11);
  }
  return result;
}
