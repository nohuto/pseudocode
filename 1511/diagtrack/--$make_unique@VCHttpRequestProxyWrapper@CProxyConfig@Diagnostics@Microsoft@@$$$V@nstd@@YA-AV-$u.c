/*
 * XREFs of ??$make_unique@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@U?$default_delete@VCHttpRequestProxyWrapper@CProxyConfig@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180104964
 * Callers:
 *     ??0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180104A1C (--0CProxyConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z @ 0x180104EC4 (-Update@CProxyConfig@Diagnostics@Microsoft@@QEAAXAEAVCHttpRequestProxyWrapper@123@J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

_QWORD *__fastcall nstd::make_unique<Microsoft::Diagnostics::CProxyConfig::CHttpRequestProxyWrapper,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  v2 = operator new(0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x20uLL);
    v3[8] = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
