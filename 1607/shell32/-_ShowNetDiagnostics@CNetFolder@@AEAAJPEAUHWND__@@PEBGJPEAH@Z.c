/*
 * XREFs of ?_ShowNetDiagnostics@CNetFolder@@AEAAJPEAUHWND__@@PEBGJPEAH@Z @ 0x1803D6684
 * Callers:
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802D8C0C (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 */

__int64 __fastcall CNetFolder::_ShowNetDiagnostics(
        CNetFolder *this,
        HWND a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  int ComputerName; // ebx
  const unsigned __int16 *v9; // rdx
  LPVOID v10; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  *a5 = 0;
  ComputerName = CoCreateInstance(
                   &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                   0LL,
                   1u,
                   &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                   &ppv);
  if ( ComputerName >= 0 )
  {
    ComputerName = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(LPVOID, _QWORD, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            a4,
            a3) )
    {
      ComputerName = PathGetComputerName(a3, v9, v13, 0x104u);
      if ( ComputerName >= 0 )
      {
        v10 = ppv;
        *a5 = 1;
        ComputerName = (*(__int64 (__fastcall **)(LPVOID, HWND, unsigned __int16 *, const unsigned __int16 *, unsigned int))(*(_QWORD *)v10 + 24LL))(
                         v10,
                         a2,
                         v13,
                         a3,
                         a4);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)ComputerName;
}
