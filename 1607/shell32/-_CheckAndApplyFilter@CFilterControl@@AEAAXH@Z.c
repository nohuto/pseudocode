/*
 * XREFs of ?_CheckAndApplyFilter@CFilterControl@@AEAAXH@Z @ 0x18028F148
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x18028E960 (-OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z.c)
 *     ?OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x18028E9C0 (-OnItemInvoke@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ApplyFilters@CFilterControl@@AEAAJXZ @ 0x18028EF7C (-_ApplyFilters@CFilterControl@@AEAAJXZ.c)
 */

void __fastcall CFilterControl::_CheckAndApplyFilter(CFilterControl *this)
{
  __int64 v2; // rcx
  unsigned int i; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+3Ch] [rbp-1Ch] BYREF

  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v6) >= 0 )
    {
      for ( i = 0; i < v6; ++i )
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
               *((_QWORD *)this + 17),
               i,
               &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
               &v4) >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 40LL))(v4, &v5);
          (*(void (**)(void))(*(_QWORD *)v4 + 56LL))();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
      }
    }
  }
  CFilterControl::_ApplyFilters(this);
}
