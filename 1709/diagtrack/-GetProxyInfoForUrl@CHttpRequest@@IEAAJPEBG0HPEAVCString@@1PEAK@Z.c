/*
 * XREFs of ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180144AD0
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18014414C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?Stop@CTimer@@QEAAKXZ @ 0x180145954 (-Stop@CTimer@@QEAAKXZ.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsEmpty@CString@@QEBAHXZ @ 0x1801468E8 (-IsEmpty@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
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
  const unsigned __int16 **v12; // rcx
  int v13; // eax
  int v14; // ebx

  CString::UnInitialize(a5, 0);
  CString::UnInitialize(a6, 0);
  v11 = a7;
  *a7 = 0;
  if ( (unsigned int)CString::IsEmpty((CHttpRequest *)((char *)this + 872))
    || (v13 = CString::Copy(a5, *v12), *v11 = 3, v14 = v13, v13 < 0) )
  {
    LODWORD(a7) = GetTickCount();
    v14 = CHttpRequest::DiscoverProxyInfoForUrl(this, a2, a3, a4, a5, a6, v11);
    if ( v14 < 0 )
    {
      CString::UnInitialize(a5, 0);
      CString::UnInitialize(a6, 0);
      *v11 = 0;
    }
    else
    {
      *((_DWORD *)this + 72) = CTimer::Stop((CTimer *)&a7);
    }
  }
  return (unsigned int)v14;
}
