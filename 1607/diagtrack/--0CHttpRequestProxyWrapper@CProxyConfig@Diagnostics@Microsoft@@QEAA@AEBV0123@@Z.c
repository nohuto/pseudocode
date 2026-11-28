/*
 * XREFs of ??0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z @ 0x180011DC0
 * Callers:
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x18000EF8C (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 * Callees:
 *     memset @ 0x18005187C (memset.c)
 */

Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *__fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::CHttpRequestProxyWrapper(
        Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *this,
        const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2)
{
  memset(this, 0, 0x20uLL);
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)this + 1) = _o__wcsdup(*((_QWORD *)a2 + 1));
  *(_QWORD *)this = _o__wcsdup(*(_QWORD *)a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return this;
}
