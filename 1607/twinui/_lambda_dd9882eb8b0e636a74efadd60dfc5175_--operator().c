/*
 * XREFs of _lambda_dd9882eb8b0e636a74efadd60dfc5175_::operator() @ 0x18030C560
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_dd9882eb8b0e636a74efadd60dfc5175_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180313930 (-Run@-$CTaskWrapper@V_lambda_dd9882eb8b0e636a74efadd60dfc5175_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800F25D0 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     Template_qzqqz @ 0x180316004 (Template_qzqqz.c)
 *     Template_zzq @ 0x180316ACC (Template_zzq.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18031F4F0 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180320284 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x1803230D4 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1803257D4 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180325DFC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x18032A170 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 */

void __fastcall lambda_dd9882eb8b0e636a74efadd60dfc5175_::operator()(__int64 *a1)
{
  unsigned __int64 v1; // rbp
  struct IObjectArray *v3; // r8
  const unsigned __int16 *v4; // rdx
  LoggerHelpers *v5; // rcx
  int QSFromSuggestionAtIndex; // eax
  __int64 v7; // rcx
  const unsigned __int16 *v8; // r14
  int CookieValue; // ebx
  struct IObjectArray *v10; // r8
  const unsigned __int16 *v11; // rdx
  LoggerHelpers *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // r9d
  const unsigned __int16 *v17; // r8
  CJsonSerializer *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  const unsigned __int16 *v21; // rdx
  XMLSerializer *v22; // rcx
  unsigned __int16 **v23; // r9
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rcx
  char v27; // al
  unsigned __int16 **v28; // [rsp+F0h] [rbp+F0h]
  unsigned __int16 **v29; // [rsp+F0h] [rbp+F0h]
  unsigned int v30; // [rsp+F0h] [rbp+F0h]
  unsigned int v31; // [rsp+F8h] [rbp+F8h]
  unsigned __int16 *v32; // [rsp+100h] [rbp+100h]
  unsigned __int16 *v33; // [rsp+108h] [rbp+108h]
  unsigned __int16 *v34; // [rsp+110h] [rbp+110h]
  unsigned __int16 *v35; // [rsp+118h] [rbp+118h]
  _BYTE v36[208]; // [rsp+170h] [rbp+170h] BYREF

  v1 = (unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogSuggestionEventBGEnter);
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 0LL;
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = 0LL;
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 152);
  v3 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
  v4 = (const unsigned __int16 *)a1[5];
  v5 = (LoggerHelpers *)a1[1];
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = -1LL;
  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v5, v4, v3, (int)v1 + 152, v28);
  v8 = *(const unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = 0LL;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 128);
    v10 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
    v11 = (const unsigned __int16 *)a1[5];
    v12 = (LoggerHelpers *)a1[1];
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = -1LL;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v12, v11, v10, (int)v1 + 128, v29);
    if ( CookieValue >= 0 )
    {
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1[5] + 24LL))(
                      a1[5],
                      (unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL);
      if ( CookieValue >= 0 )
      {
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 0LL;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 104);
        v13 = *a1;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = -1LL;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (__int64 *)(*(_QWORD *)(v13 + 216) + 80LL),
                        (_QWORD *)(v1 + 104));
        if ( CookieValue >= 0 )
        {
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 80);
          v14 = *a1;
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = -1LL;
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (__int64 *)(*(_QWORD *)(v14 + 216) + 56LL),
                          (_QWORD *)(v1 + 80));
          if ( CookieValue >= 0 )
          {
            v15 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
            *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0LL;
            *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = 0LL;
            *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0LL;
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (unsigned __int16 **)(v1 + 176),
                            L"%s",
                            v15);
            if ( CookieValue >= 0 )
            {
              *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = 0LL;
              *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
              *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 56);
              v16 = *((_DWORD *)a1 + 20);
              v17 = (const unsigned __int16 *)a1[6];
              v18 = *(CJsonSerializer **)(*a1 + 456);
              v35 = (unsigned __int16 *)a1[11];
              v34 = *(unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
              v33 = *(unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
              v32 = *(unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
              v31 = *((_DWORD *)a1 + 21);
              v30 = *(_DWORD *)v1;
              *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = -1LL;
              *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v18,
                              v8,
                              v17,
                              v16,
                              v30,
                              v31,
                              v32,
                              v33,
                              v34,
                              v35,
                              (unsigned __int16 **)(v1 + 56));
              if ( CookieValue >= 0 )
              {
                *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
                *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
                *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 32);
                *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
                *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v20, v19, L"MUID", v1 + 32);
                if ( CookieValue >= 0 )
                {
                  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
                  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
                  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 8);
                  v21 = *(const unsigned __int16 **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
                  v22 = *(XMLSerializer **)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
                  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
                  *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(
                                  v22,
                                  v21,
                                  (const unsigned __int16 *)(v1 + 8),
                                  v23);
                  if ( CookieValue >= 0 )
                  {
                    v24 = *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
                    v25 = CConnectedSearchTransport::_HttpRequest(
                            *(_QWORD *)(*a1 + 216),
                            0LL,
                            L"POST",
                            0LL,
                            v24,
                            0,
                            0LL,
                            0LL);
                    CookieValue = v25;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      Template_zzq(v26, &ConnectedSearch_UploadPayload, v24, &pszDefault, v25);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 8);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 32);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 56);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 176);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 80);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 104);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 128);
  }
  v27 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x400000) != 0 )
  {
    Template_qzqqz(
      v7,
      &ConnectedSearch_LogSuggestionEventProcessingComplete,
      (unsigned int)CookieValue,
      a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      v8);
    v27 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v27 & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogSuggestionEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v1 + 152);
}
