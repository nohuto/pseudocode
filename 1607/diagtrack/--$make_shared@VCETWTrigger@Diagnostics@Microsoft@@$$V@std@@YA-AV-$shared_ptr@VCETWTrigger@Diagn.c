/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x1800312E0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?Create@ITrigger@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180101524 (-Create@ITrigger@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,>(_QWORD *a1)
{
  char *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *result; // rax

  v2 = (char *)operator new(0x1C8uLL);
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`vftable';
  if ( v2 != (char *)-16LL )
  {
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_DWORD *)v2 + 12) = 0;
    v2[53] &= ~1u;
    *v3 = &Microsoft::Diagnostics::ITrigger::`vftable';
    v2[52] = 0;
    v2[56] = 0;
    *((_QWORD *)v2 + 11) = 7LL;
    *((_QWORD *)v2 + 10) = 0LL;
    *((_WORD *)v2 + 32) = 0;
    *((_QWORD *)v2 + 15) = 7LL;
    *((_QWORD *)v2 + 14) = 0LL;
    *((_WORD *)v2 + 48) = 0;
    *((_QWORD *)v2 + 19) = 7LL;
    *((_QWORD *)v2 + 18) = 0LL;
    *((_WORD *)v2 + 64) = 0;
    *((_QWORD *)v2 + 20) = 0LL;
    *((_QWORD *)v2 + 24) = 7LL;
    *((_QWORD *)v2 + 23) = 0LL;
    *((_WORD *)v2 + 84) = 0;
    v2[216] &= 0xFCu;
    v2[216] |= 4u;
    *((_QWORD *)v2 + 25) = 0LL;
    *((_QWORD *)v2 + 26) = 0LL;
    *((_QWORD *)v2 + 28) = 0xBFF0000000000000uLL;
    *((_WORD *)v2 + 116) = -1;
    *((_QWORD *)v2 + 31) = 0LL;
    *((_QWORD *)v2 + 32) = 0LL;
    *((_QWORD *)v2 + 33) = 0LL;
    *((_QWORD *)v2 + 34) = 0LL;
    *((_QWORD *)v2 + 38) = 15LL;
    *((_QWORD *)v2 + 37) = 0LL;
    v2[280] = 0;
    *((_QWORD *)v2 + 39) = 0LL;
    *((_QWORD *)v2 + 40) = 0LL;
    *((_QWORD *)v2 + 41) = 0LL;
    QueryPerformanceCounter((LARGE_INTEGER *)v2 + 30);
    *((_QWORD *)v2 + 44) = 0LL;
    *v3 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
    v2[368] = -1;
    *((_QWORD *)v2 + 50) = 7LL;
    *((_QWORD *)v2 + 49) = 0LL;
    *((_WORD *)v2 + 188) = 0;
    *((_QWORD *)v2 + 51) = 0LL;
    *((_QWORD *)v2 + 52) = 0LL;
    v2[440] = 0;
    *((_QWORD *)v2 + 56) = 0LL;
    *(GUID *)(v2 + 424) = GUID_NULL;
  }
  result = a1;
  *a1 = v3;
  a1[1] = v2;
  return result;
}
