/*
 * XREFs of ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084754
 * Callers:
 *     ??R?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCRingBuffer@Diagnostics@Microsoft@@@Z @ 0x18008402C (--R-$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCRingBuffer@Diagnostics@M.c)
 * Callees:
 *     ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000E130 (-FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$tuple@_KW4IdentityProviderType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x180039640 (-clear@-$list@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$tuple.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::~CRingBuffer(Microsoft::Diagnostics::CRingBuffer *this)
{
  int v2; // eax
  char *v3; // rcx
  const void *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 68) = 0;
    v2 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)(unsigned int)v2);
  }
  std::wstring::_Tidy((_QWORD *)this + 26, 1, 0LL);
  v3 = (char *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 22) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  std::list<std::pair<std::string const,std::tuple<unsigned __int64,enum IdentityProviderType,std::string>>>::clear((__int64)this + 144);
  std::_Deallocate(*((char **)this + 18), 1uLL, 0x60uLL);
  std::string::_Tidy((_QWORD *)this + 12, 1, 0LL);
  v4 = (const void *)*((_QWORD *)this + 1);
  if ( v4 )
    UnmapViewOfFile(v4);
}
