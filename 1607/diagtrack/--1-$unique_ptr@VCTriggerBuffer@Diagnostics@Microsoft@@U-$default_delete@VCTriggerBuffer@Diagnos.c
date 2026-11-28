/*
 * XREFs of ??1?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800B0570
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleManager::CSevilleManager_::_1_::dtor$4 @ 0x180054A23 (_Microsoft--Diagnostics--CSevilleManager--CSevilleManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor$3 @ 0x1800B06AB (_Microsoft--Diagnostics--CSevilleManager--_CSevilleManager_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093E40 (--1CTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CTriggerBuffer>::~unique_ptr<Microsoft::Diagnostics::CTriggerBuffer>(
        Microsoft::Diagnostics::CTriggerBuffer **a1)
{
  Microsoft::Diagnostics::CTriggerBuffer *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::CTriggerBuffer::~CTriggerBuffer(*a1);
    operator delete(v1);
  }
}
