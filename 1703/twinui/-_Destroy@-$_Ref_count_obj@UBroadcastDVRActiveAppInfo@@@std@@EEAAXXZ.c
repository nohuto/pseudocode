/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x1800B1DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::_Ref_count_obj<BroadcastDVRActiveAppInfo>::_Destroy(
        std::_Ref_count_obj<BroadcastDVRActiveAppInfo> *this)
{
  __int64 v2; // rcx
  HSTRING v3; // rcx

  v2 = *(_QWORD *)&this->_Storage._Pad[56];
  if ( v2 )
  {
    *(_QWORD *)&this->_Storage._Pad[56] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(HSTRING *)&this->_Storage._Pad[40];
  if ( v3 )
    WindowsDeleteString(v3);
}
