/*
 * XREFs of ?RevokeFromGIT@@YAXK@Z @ 0x180124398
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18009C6F0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18009C9C0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18009CC7C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18018ECC0 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ??1CSendToMenu@@EEAA@XZ @ 0x18018EE4C (--1CSendToMenu@@EEAA@XZ.c)
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18035614C (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x18044F200 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 *     ??_ECCopyThread@@EEAAPEAXI@Z @ 0x1804A57F0 (--_ECCopyThread@@EEAAPEAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RevokeFromGIT(unsigned int a1)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
