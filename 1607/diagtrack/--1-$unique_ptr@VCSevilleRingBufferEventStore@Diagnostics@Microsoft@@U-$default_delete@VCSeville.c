/*
 * XREFs of ??1?$unique_ptr@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCSevilleRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009BE44
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleManager::CSevilleManager_::_1_::dtor$3 @ 0x180054A10 (_Microsoft--Diagnostics--CSevilleManager--CSevilleManager_--_1_--dtor$3.c)
 *     __lambda_b3ad34f39449116b95c97d810dd44b72_::operator()_::_1_::dtor$0 @ 0x18009C838 (__lambda_b3ad34f39449116b95c97d810dd44b72_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor$2 @ 0x1800B0698 (_Microsoft--Diagnostics--CSevilleManager--_CSevilleManager_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B0738 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CSevilleRingBufferEventStore>::~unique_ptr<Microsoft::Diagnostics::CSevilleRingBufferEventStore>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(a1, *a1);
  return result;
}
