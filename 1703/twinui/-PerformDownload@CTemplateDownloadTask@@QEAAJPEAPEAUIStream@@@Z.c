/*
 * XREFs of ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021C730
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18021A060 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zz @ 0x1801E4EB4 (Template_zz.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18020E41C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     Template_zzq @ 0x1802174B4 (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1802204E8 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

__int64 __fastcall CTemplateDownloadTask::PerformDownload(CTemplateDownloadTask *this, IStream **ppStream)
{
  int v4; // edi
  wchar_t **parray; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  int v8; // eax
  wchar_t *pszStringData; // rsi
  unsigned int RegHandle; // eax
  unsigned __int64 v11; // rcx
  IConnectedSearchLogger *ptr; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-28h] BYREF

  *ppStream = 0LL;
  if ( this->_sprgTemplates._celem )
  {
    parray = this->_sprgTemplates._parray;
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszQueryString,
           *parray,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      v7 = 1LL;
      do
      {
        if ( v7 >= this->_sprgTemplates._celem )
          break;
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
               &spszQueryString,
               L",%s",
               this->_sprgTemplates._parray[v7++]);
        v4 = v8;
      }
      while ( v8 >= 0 );
      if ( v4 >= 0 )
      {
        pszStringData = spszQueryString._pszStringData;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_zz(
            v6,
            &ConnectedSearch_TemplateDownloadStart,
            spszQueryString._pszStringData,
            this->_spszImpressionGuid._pszStringData);
        RegHandle = CConnectedSearchTransport::_HttpRequest(
                      this->_spTransport.ptr_,
                      this->_templateEndPoint,
                      L"GET",
                      pszStringData,
                      0LL,
                      Default,
                      this->_spszImpressionGuid._pszStringData,
                      ppStream);
        v4 = RegHandle;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          Template_zzq(
            v11,
            &ConnectedSearch_TemplateDownloadFinish,
            pszStringData,
            this->_spszImpressionGuid._pszStringData,
            RegHandle);
        if ( v4 >= 0 )
        {
          ptr = this->_spLogger.ptr_;
          if ( ptr )
            ptr->LogTemplateRequestInfo(ptr, this->_spszImpressionGuid._pszStringData, pszStringData);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
