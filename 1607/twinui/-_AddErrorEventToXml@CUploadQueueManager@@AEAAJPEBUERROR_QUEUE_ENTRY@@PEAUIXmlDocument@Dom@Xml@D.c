/*
 * XREFs of ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180327820
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180327E50 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_zzz @ 0x1801970F0 (Template_zzz.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180322260 (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z @ 0x180323598 (-SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z.c)
 *     ?ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z @ 0x1803268A4 (-ULONGLONGToPWSTR@LoggerHelpers@@YAJ_KPEAPEAG@Z.c)
 *     ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180329C8C (-AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z.c)
 */

__int64 __fastcall CUploadQueueManager::_AddErrorEventToXml(
        CUploadQueueManager *this,
        const struct ERROR_QUEUE_ENTRY *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  LoggerHelpers *v6; // rsi
  const unsigned __int16 *v7; // r9
  __int64 v8; // r8
  CJsonSerializer *v9; // rcx
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  const unsigned __int16 *v13; // r9
  CJsonSerializer *v14; // rcx
  int v15; // edi
  unsigned __int16 **v16; // r8
  unsigned __int16 *v17; // rsi
  __int64 v18; // rcx
  int v20; // [rsp+20h] [rbp-60h]
  unsigned __int16 *v21; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v22; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v23; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v24; // [rsp+30h] [rbp-50h]
  unsigned __int16 **v25; // [rsp+38h] [rbp-48h]
  unsigned __int16 *v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h]
  __int64 v28; // [rsp+60h] [rbp-20h]
  unsigned __int64 v29; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h]
  __int64 v31; // [rsp+78h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+38h] BYREF
  _FILETIME v33; // [rsp+C8h] [rbp+48h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v33 = SystemTimeAsFileTime;
  v6 = (LoggerHelpers *)(*(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL);
  if ( *((_DWORD *)a2 + 27) == 4 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v7 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v8 = (__int64)v6 - *((_QWORD *)a2 + 6);
    v9 = (CJsonSerializer *)*((_QWORD *)this + 21);
    v23 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v10 = *((_DWORD *)a2 + 26);
    v21 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v27 = -1LL;
    v28 = -1LL;
    v11 = CJsonSerializer::SerializeTemplateError(v9, (__int64)v6, v8, v7, v10, v21, v23, &v26);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v12 = (__int64)v6 - *((_QWORD *)a2 + 6);
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 7);
    v14 = (CJsonSerializer *)*((_QWORD *)this + 21);
    v25 = (unsigned __int16 **)*((_QWORD *)a2 + 14);
    v24 = (unsigned __int16 *)*((_QWORD *)a2 + 3);
    v22 = (unsigned __int16 *)*((_QWORD *)a2 + 10);
    v20 = *((_DWORD *)a2 + 26);
    v27 = -1LL;
    v28 = -1LL;
    v11 = CJsonSerializer::SerializeError(
            v14,
            (__int64)v6,
            v12,
            v13,
            v20,
            v22,
            v24,
            (struct Windows::Data::Json::IJsonArray *)v25,
            &v26);
  }
  v15 = v11;
  if ( v11 >= 0 )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    v15 = LoggerHelpers::ULONGLONGToPWSTR(v6, (unsigned __int16 **)&v29, v16);
    if ( v15 >= 0 )
    {
      v17 = v26;
      v15 = XMLSerializer::AddEvent(a3, *(_QWORD *)a2, v29, v26, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        Template_zzz(v18, &ConnectedSearch_UploadEventDequeued, *(const wchar_t **)a2, (const wchar_t *)v29, v17);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  return (unsigned int)v15;
}
