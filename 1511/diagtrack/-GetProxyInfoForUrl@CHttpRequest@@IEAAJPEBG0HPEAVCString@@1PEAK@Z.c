/*
 * XREFs of ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A760
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180079840 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A9D8 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z @ 0x18007AC48 (-SaveProxyConfiguration@CHttpRequest@@KAJPEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@PEBG1KK@Z.c)
 */

__int64 __fastcall CHttpRequest::GetProxyInfoForUrl(
        CHttpRequest *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        void **a5,
        void **a6,
        unsigned int *a7)
{
  unsigned int *v11; // rsi
  __int64 v12; // rdx
  int v13; // ebx
  unsigned int v15; // eax
  struct _HTTP_REQUEST_PROXY_CONFIGURATION *v16; // rcx

  CString::UnInitialize(a5, 0);
  CString::UnInitialize(a6, 0);
  v11 = a7;
  *a7 = 0;
  v12 = *((_QWORD *)this + 107);
  if ( !v12 || (*(_BYTE *)(v12 + 24) & 1) == 0 )
    goto LABEL_7;
  v13 = CString::Copy(a5, *(const unsigned __int16 **)v12);
  if ( v13 >= 0 )
    v13 = CString::Copy(a6, *(const unsigned __int16 **)(*((_QWORD *)this + 107) + 8LL));
  *v11 = *(_DWORD *)(*((_QWORD *)this + 107) + 16LL);
  if ( v13 < 0 )
  {
LABEL_7:
    LODWORD(a7) = GetTickCount();
    v13 = CHttpRequest::DiscoverProxyInfoForUrl(this, a2, a3, a4, (struct CString *)a5, (struct CString *)a6, v11);
    if ( v13 < 0 )
    {
      CString::UnInitialize(a5, 0);
      CString::UnInitialize(a6, 0);
      *v11 = 0;
    }
    else
    {
      v15 = CTimer::Stop((CTimer *)&a7);
      v16 = (struct _HTTP_REQUEST_PROXY_CONFIGURATION *)*((_QWORD *)this + 107);
      *((_DWORD *)this + 72) = v15;
      if ( v16 )
        CHttpRequest::SaveProxyConfiguration(v16, (wchar_t *)*a5, (wchar_t *)*a6, *v11, v15);
    }
  }
  return (unsigned int)v13;
}
