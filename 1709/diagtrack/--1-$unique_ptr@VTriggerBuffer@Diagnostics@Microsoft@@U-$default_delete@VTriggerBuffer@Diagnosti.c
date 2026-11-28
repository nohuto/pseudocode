/*
 * XREFs of ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180141194
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$3 @ 0x1801410C9 (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006352C (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::TriggerBuffer>(
        Microsoft::Diagnostics::TriggerBuffer **a1,
        void *a2)
{
  Microsoft::Diagnostics::TriggerBuffer *v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(*a1, a2);
    operator delete(v2);
  }
}
