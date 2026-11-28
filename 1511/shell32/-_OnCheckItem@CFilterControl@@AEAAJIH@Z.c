/*
 * XREFs of ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x1802E5940
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x1802E3BF0 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x1802E4384 (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::_OnCheckItem(CFilterControl *this, unsigned int a2, int a3)
{
  unsigned int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
         *((_QWORD *)this + 17),
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 40LL))(v7, &v8);
    if ( a3 )
      v5 = v8 | 2;
    else
      v5 = v8 & 0xFFFFFFFD;
    v8 = v5;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilterControl_UserCheckedFilter_Info);
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  return CFilterControl::_ApplyFilters(this);
}
