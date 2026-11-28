/*
 * XREFs of ?Update@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801089F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180157DBC (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::Update(
        Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _WORD *v3; // rdx
  __int64 v4; // rcx
  const char *v5; // r8
  _WORD *v6; // rcx
  __int64 v7; // r8
  const wchar_t *v8; // rdx
  const GUID *v9; // r8
  const GUID *v10; // r9
  _QWORD v11[2]; // [rsp+38h] [rbp-70h] BYREF
  __int64 v12; // [rsp+48h] [rbp-60h]
  unsigned __int64 v13; // [rsp+50h] [rbp-58h]
  int v14; // [rsp+58h] [rbp-50h]
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  char *v16; // [rsp+80h] [rbp-28h]
  __int64 v17; // [rsp+88h] [rbp-20h]

  v12 = 0LL;
  v13 = 7LL;
  LOWORD(v11[0]) = 0;
  v14 = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a2, 4LL, v11) )
  {
    v3 = v11;
    if ( v13 >= 8 )
      v3 = (_WORD *)v11[0];
    if ( v12 == 1 )
    {
      v4 = 1LL;
      v5 = L"1";
      while ( *v3 == *(_WORD *)v5 )
      {
        ++v3;
        v5 += 2;
        if ( !--v4 )
        {
          *((_BYTE *)this + 64) = 1;
          goto LABEL_16;
        }
      }
    }
    v6 = v11;
    if ( v13 >= 8 )
      v6 = (_WORD *)v11[0];
    if ( v12 == 1 )
    {
      v7 = 1LL;
      v8 = L"2";
      while ( *v6 == *v8 )
      {
        ++v6;
        ++v8;
        if ( !--v7 )
        {
          *((_BYTE *)this + 64) = 0;
          break;
        }
      }
    }
  }
LABEL_16:
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v16 = (char *)this + 64;
    v17 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CE04A, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate_only((__int64)v11);
}
