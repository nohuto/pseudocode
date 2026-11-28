/*
 * XREFs of ??1?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800500E0
 * Callers:
 *     _Microsoft::Diagnostics::CSevilleManager::CSevilleManager_::_1_::dtor$9 @ 0x180054A82 (_Microsoft--Diagnostics--CSevilleManager--CSevilleManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CTriggerListener::CTriggerListener_::_1_::dtor$14 @ 0x1800572D2 (_Microsoft--Diagnostics--CTriggerListener--CTriggerListener_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CSevilleManager::_CSevilleManager_::_1_::dtor$8 @ 0x1800B070A (_Microsoft--Diagnostics--CSevilleManager--_CSevilleManager_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CETWConsumer>::~unique_ptr<Microsoft::Diagnostics::CETWConsumer>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(a1, *a1);
  return result;
}
