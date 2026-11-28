/*
 * XREFs of ??0CTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180005A40
 * Callers:
 *     ??$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTraceManager@Diagnostics@Microsoft@@U?$default_delete@VCTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FF3C (--$make_unique@VCTraceManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTraceManager@D.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$make_unique@VCAlternativeSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAlternativeSlot@Diagnostics@Microsoft@@U?$default_delete@VCAlternativeSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800412C8 (--$make_unique@VCAlternativeSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAlternative.c)
 *     ??$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCMiniSlot@Diagnostics@Microsoft@@U?$default_delete@VCMiniSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180047AA0 (--$make_unique@VCMiniSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCMiniSlot@Diagnosti.c)
 *     ??$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAotSlot@Diagnostics@Microsoft@@U?$default_delete@VCAotSlot@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004D8F8 (--$make_unique@VCAotSlot@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAotSlot@Diagnostics.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::CTraceManager *__fastcall Microsoft::Diagnostics::CTraceManager::CTraceManager(
        Microsoft::Diagnostics::CTraceManager *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  void (__fastcall ***v9)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64); // [rsp+50h] [rbp+18h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64); // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::CTraceManager::`vftable';
  v2 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CAlternativeSlot,>(&v9);
  v3 = *v2;
  *v2 = 0LL;
  *((_QWORD *)this + 1) = v3;
  if ( v9 )
    (**v9)(v9, 1LL);
  v4 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CAotSlot,>(&v10);
  v5 = *v4;
  *v4 = 0LL;
  *((_QWORD *)this + 2) = v5;
  if ( v10 )
    (**v10)(v10, 1LL);
  v6 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CMiniSlot,>(&v11);
  v7 = *v6;
  *v6 = 0LL;
  *((_QWORD *)this + 3) = v7;
  if ( v11 )
    (**v11)(v11, 1LL);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CTraceManager *)((char *)this + 32));
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return this;
}
