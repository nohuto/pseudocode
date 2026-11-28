/*
 * XREFs of ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D508
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D29C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x18001DBC8 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z @ 0x180071220 (-SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z.c)
 */

__int64 __fastcall CHttpRequest::GetProxyInfoForUrl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        struct CString *a5,
        struct CString *a6,
        unsigned int *a7)
{
  unsigned int *v11; // rsi
  __int64 v12; // rdx
  int v13; // ebx
  unsigned int v14; // eax
  struct _HTTP_REQUEST_PROXY_CONFIGURATION *v15; // rcx

  CString::UnInitialize(a5, 0);
  CString::UnInitialize(a6, 0);
  v11 = a7;
  *a7 = 0;
  v12 = *((_QWORD *)this + 109);
  if ( !v12 || (*(_BYTE *)(v12 + 24) & 1) == 0 )
    goto LABEL_3;
  v13 = CString::Copy(a5, *(const unsigned __int16 **)v12);
  if ( v13 >= 0 )
    v13 = CString::Copy(a6, *(const unsigned __int16 **)(*((_QWORD *)this + 109) + 8LL));
  *v11 = *(_DWORD *)(*((_QWORD *)this + 109) + 16LL);
  if ( v13 < 0 )
  {
LABEL_3:
    LODWORD(a7) = GetTickCount();
    v13 = CHttpRequest::DiscoverProxyInfoForUrl(this, a2, a3, a4, a5, a6, v11);
    if ( v13 < 0 )
    {
      CString::UnInitialize(a5, 0);
      CString::UnInitialize(a6, 0);
      *v11 = 0;
    }
    else
    {
      v14 = CTimer::Stop((CTimer *)&a7);
      v15 = (struct _HTTP_REQUEST_PROXY_CONFIGURATION *)*((_QWORD *)this + 109);
      *((_DWORD *)this + 72) = v14;
      if ( v15 )
        CHttpRequest::SaveProxyConfiguration(
          v15,
          *(const unsigned __int16 **)a5,
          *(const unsigned __int16 **)a6,
          *v11,
          v14);
    }
  }
  return (unsigned int)v13;
}
