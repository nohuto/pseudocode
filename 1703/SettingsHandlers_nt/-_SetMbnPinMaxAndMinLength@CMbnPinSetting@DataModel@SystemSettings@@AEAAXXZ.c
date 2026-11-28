/*
 * XREFs of ?_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B6310
 * Callers:
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B5A88 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CMbnPinSetting::_SetMbnPinMaxAndMinLength(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  _DWORD *v2; // rbx
  int v3; // eax
  _DWORD *v4; // rbx

  v2 = (_DWORD *)((char *)this + 416);
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 36) + 48LL))(
         *((_QWORD *)this + 36),
         (char *)this + 416);
  if ( *v2 >= 0x11u )
    *v2 = 16;
  if ( v3 >= 0 )
  {
    v4 = (_DWORD *)((char *)this + 420);
    if ( (*(int (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 36) + 40LL))(
           *((_QWORD *)this + 36),
           (char *)this + 420) < 0
      || *v4 >= 0x11u )
    {
      *v4 = 4;
    }
  }
}
