/*
 * XREFs of ?_OnCheckItem@CFilterControl@@AEAAJIH@Z @ 0x180290038
 * Callers:
 *     ?OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x180253600 (-OnItemChanged@CFilterControl@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x18028EF7C (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 */

__int64 __fastcall CFilterControl::_OnCheckItem(CFilterControl *this, __int64 a2, int a3)
{
  __int64 v5; // rcx
  unsigned int v6; // edx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-20h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
         *((_QWORD *)this + 17),
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, &v9);
    if ( a3 )
      v6 = v9 | 2;
    else
      v6 = v9 & 0xFFFFFFFD;
    v9 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v5, &FilterControl_UserCheckedFilter_Info);
  WinSqmIncrementDWORD(0LL, 551LL, 1LL);
  return CFilterControl::_ApplyFilters(this);
}
