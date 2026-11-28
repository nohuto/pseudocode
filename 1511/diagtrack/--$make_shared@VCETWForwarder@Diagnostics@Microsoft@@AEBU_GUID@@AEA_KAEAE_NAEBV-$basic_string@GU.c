/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEA_KAEAE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEA_KAEAE$$QEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180037E80
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003881C (--0CETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KE_NAEBV-$basic_string@GU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 &,unsigned char &,bool,std::wstring const &>(
        _QWORD *a1,
        int a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        void *Src)
{
  _DWORD *v10; // rbx
  int v11; // r9d

  v10 = operator new(0xA0uLL);
  if ( v10 )
  {
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::`vftable';
    if ( v10 != (_DWORD *)-16LL )
    {
      LOBYTE(v11) = *a4;
      Microsoft::Diagnostics::CETWForwarder::CETWForwarder((_DWORD)v10 + 16, a2, *a3, v11, *a5, Src);
    }
  }
  else
  {
    v10 = 0LL;
  }
  a1[1] = v10;
  *a1 = v10 + 4;
  return a1;
}
