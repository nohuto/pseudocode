/*
 * XREFs of ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004F5FC
 * Callers:
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x18000EED8 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000F248 (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>(_QWORD *a1)
{
  _DWORD *v2; // rbx
  _QWORD *result; // rax

  v2 = operator new(0x28uLL);
  memset(v2, 0, 0x20uLL);
  v2[8] = 0;
  result = a1;
  *a1 = v2;
  return result;
}
