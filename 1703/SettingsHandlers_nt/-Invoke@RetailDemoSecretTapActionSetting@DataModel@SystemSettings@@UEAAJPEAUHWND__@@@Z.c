/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E76D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801E78A8 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        HWND a2)
{
  ULONGLONG TickCount64; // rax
  __int64 v5; // rax

  if ( *((_DWORD *)this + 52)
    || SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this) )
  {
    TickCount64 = GetTickCount64();
    if ( *((_DWORD *)this + 52) && TickCount64 - *((_QWORD *)this + 27) > *((_QWORD *)this + 30) )
    {
      *((_DWORD *)this + 52) = 0;
      *((_QWORD *)this + 27) = 0LL;
    }
    ++*((_DWORD *)this + 52);
    *((_QWORD *)this + 27) = TickCount64;
    if ( *((_DWORD *)this + 52) == *((_DWORD *)this + 58) )
    {
      *((_DWORD *)this + 52) = 0;
      *((_QWORD *)this + 27) = 0LL;
      if ( !*((_QWORD *)this + 28) )
      {
        v5 = *(_QWORD *)this;
        *((_QWORD *)this + 28) = a2;
        (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v5 + 192))(
          this,
          this);
      }
    }
  }
  return 0LL;
}
