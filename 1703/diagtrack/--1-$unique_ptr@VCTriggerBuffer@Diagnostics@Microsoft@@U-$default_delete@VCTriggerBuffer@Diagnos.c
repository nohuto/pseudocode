/*
 * XREFs of ??1?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180162DEC
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant_::_1_::dtor$3 @ 0x180092A05 (_Microsoft--Diagnostics--CSevilleTenant--CSevilleTenant_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E361C (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CTriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::CTriggerBuffer>(
        Microsoft::Diagnostics::CTriggerBuffer **a1,
        void *a2)
{
  Microsoft::Diagnostics::CTriggerBuffer *v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(*a1, a2);
    operator delete(v2);
  }
}
