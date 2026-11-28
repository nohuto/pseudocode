/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x18004AFE0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800716D0 (-CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VITrigger@Diagnost.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger>(_QWORD *a1)
{
  LARGE_INTEGER *v2; // rax
  LARGE_INTEGER *v3; // rbx
  LARGE_INTEGER *v4; // rdi

  v2 = (LARGE_INTEGER *)operator new(0x1B0uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[1].LowPart = 1;
    v2[1].HighPart = 1;
    v2->QuadPart = (LONGLONG)&std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::`vftable';
    v4 = v2 + 2;
    if ( v2 != (LARGE_INTEGER *)-16LL )
    {
      v2[3].QuadPart = 0LL;
      v2[4].QuadPart = 0LL;
      v2[5].QuadPart = 0LL;
      v4->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITrigger::`vftable';
      LOBYTE(v2[6].LowPart) = 0;
      v2[10].QuadPart = 7LL;
      v2[9].QuadPart = 0LL;
      LOWORD(v2[7].LowPart) = 0;
      v2[14].QuadPart = 7LL;
      v2[13].QuadPart = 0LL;
      LOWORD(v2[11].LowPart) = 0;
      v2[18].QuadPart = 7LL;
      v2[17].QuadPart = 0LL;
      LOWORD(v2[15].LowPart) = 0;
      v2[19].QuadPart = 0LL;
      v2[23].QuadPart = 7LL;
      v2[22].QuadPart = 0LL;
      LOWORD(v2[20].LowPart) = 0;
      v2[24].QuadPart = 0LL;
      v2[25].QuadPart = 0LL;
      v2[26].QuadPart = 0LL;
      v2[27].QuadPart = 0LL;
      LOBYTE(v2[28].LowPart) &= 0x80u;
      v2[29].QuadPart = 0xBFF0000000000000uLL;
      LOWORD(v2[30].LowPart) = -1;
      v2[32].QuadPart = 0LL;
      v2[33].QuadPart = 0LL;
      v2[34].QuadPart = 0LL;
      v2[35].QuadPart = 0LL;
      v2[39].QuadPart = 15LL;
      v2[38].QuadPart = 0LL;
      LOBYTE(v2[36].LowPart) = 0;
      QueryPerformanceCounter(v2 + 31);
      v4->QuadPart = (LONGLONG)&Microsoft::Diagnostics::CETWTrigger::`vftable';
      v3[42].QuadPart = 0LL;
      LOBYTE(v3[44].LowPart) = -1;
      v3[48].QuadPart = 7LL;
      v3[47].QuadPart = 0LL;
      LOWORD(v3[45].LowPart) = 0;
      v3[49].QuadPart = 0LL;
      v3[50].QuadPart = 0LL;
      *(GUID *)&v3[51].LowPart = GUID_NULL;
      LOBYTE(v3[53].LowPart) = 0;
    }
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 2;
  return a1;
}
