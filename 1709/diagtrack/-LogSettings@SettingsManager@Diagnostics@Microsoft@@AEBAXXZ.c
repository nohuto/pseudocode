/*
 * XREFs of ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800860C4
 * Callers:
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18007FBC0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C0D8 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::LogSettings(Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  const WCHAR *v4; // rdx
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 *v8; // rax
  __int64 *i; // rax
  int v10; // eax
  _Mtx_t v11; // [rsp+30h] [rbp-78h] BYREF
  char v12; // [rsp+38h] [rbp-70h]
  __int64 v13; // [rsp+40h] [rbp-68h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-28h] BYREF

  v13 = -2LL;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v11,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 208));
    v2 = (__int64 *)*((_QWORD *)this + 4);
    v3 = (__int64 *)*v2;
    while ( v3 != v2 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v4 = (const WCHAR *)(v3 + 4);
        if ( (unsigned __int64)v3[7] >= 8 )
          v4 = (const WCHAR *)v3[4];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v4);
        v5 = (const WCHAR *)(v3 + 8);
        if ( (unsigned __int64)v3[11] >= 8 )
          v5 = *(const WCHAR **)v5;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v5);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E01A8, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( !*((_BYTE *)v3 + 25) )
      {
        v8 = (__int64 *)v3[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v3 = i;
          v3 = i;
        }
        else
        {
          do
          {
            v3 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
    if ( v12 )
    {
      v10 = _Mtx_unlock(v11);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
}
