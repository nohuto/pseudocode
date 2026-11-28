/*
 * XREFs of ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@XZ @ 0x180129BEC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180127DA8 (-_Reset0@-$_Ptr_base@VAgentTransport@Diagnostics@Microsoft@@@std@@QEAAXPEAVAgentTransport@Diagno.c)
 */

_QWORD *__fastcall std::make_shared<std::wstring const,>(_QWORD *a1)
{
  char *v2; // rax
  _WORD *v3; // rdx

  v2 = (char *)operator new(0x30uLL);
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<std::wstring>::`vftable';
  if ( v2 != (char *)-16LL )
  {
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 7LL;
    *v3 = 0;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::AgentTransport>::_Reset0(a1, (__int64)v3, (__int64)v2);
  return a1;
}
