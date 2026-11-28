/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BAFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801BB1F0 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        HWND a2)
{
  ULONGLONG TickCount64; // rax
  __int64 v5; // rax

  if ( *((_DWORD *)this + 56)
    || SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this) )
  {
    TickCount64 = GetTickCount64();
    if ( *((_DWORD *)this + 56) && TickCount64 - *((_QWORD *)this + 29) > *((_QWORD *)this + 32) )
    {
      *((_DWORD *)this + 56) = 0;
      *((_QWORD *)this + 29) = 0LL;
    }
    ++*((_DWORD *)this + 56);
    *((_QWORD *)this + 29) = TickCount64;
    if ( *((_DWORD *)this + 56) == *((_DWORD *)this + 62) )
    {
      *((_DWORD *)this + 56) = 0;
      *((_QWORD *)this + 29) = 0LL;
      if ( !*((_QWORD *)this + 30) )
      {
        v5 = *(_QWORD *)this;
        *((_QWORD *)this + 30) = a2;
        (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v5 + 192))(
          this,
          this);
      }
    }
  }
  return 0LL;
}
