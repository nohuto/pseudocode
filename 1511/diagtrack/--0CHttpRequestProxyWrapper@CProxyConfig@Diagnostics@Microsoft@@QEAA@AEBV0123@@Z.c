/*
 * XREFs of ??0CHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@QEAA@AEBV0123@@Z @ 0x1801049BC
 * Callers:
 *     ?Get@CProxyConfig@Diagnostics@Microsoft@@QEAA?AVCHttpRequestProxyWrapper@123@XZ @ 0x180104C98 (-Get@CProxyConfig@Diagnostics@Microsoft@@QEAA-AVCHttpRequestProxyWrapper@123@XZ.c)
 * Callees:
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *__fastcall Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper::CHttpRequestProxyWrapper(
        Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *this,
        const struct Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper *a2)
{
  memset_0(this, 0, 0x20uLL);
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_QWORD *)this + 1) = _wcsdup(*((const wchar_t **)a2 + 1));
  *(_QWORD *)this = _wcsdup(*(const wchar_t **)a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return this;
}
