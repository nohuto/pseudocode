/*
 * XREFs of ?Navigate@CPlaceModeButtonAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x180499080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaceModeButtonAcc::Navigate(
        CPlaceModeButtonAcc *this,
        NavigateDirection direction,
        IRawElementProviderFragment **ppRetVal)
{
  __int64 v3; // r9
  int v4; // edx

  *ppRetVal = 0LL;
  if ( this->gap20 )
  {
    v3 = *(_QWORD *)&this->_rc.right;
    if ( v3 )
    {
      if ( direction )
      {
        v4 = direction - 1;
        if ( !v4 || v4 == 1 && this->refcount_ )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 120LL))(*(_QWORD *)&this->_rc.right);
      }
      else
      {
        (**(void (__fastcall ***)(_QWORD, GUID *))v3)(
          *(_QWORD *)&this->_rc.right,
          &GUID_f7063da8_8359_439c_9297_bbc5299a7d87);
      }
    }
  }
  return 0LL;
}
