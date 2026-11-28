/*
 * XREFs of ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18026E3BC
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180249E60 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCLSIDInfoCache::_QueryCallForAttributes(CCLSIDInfoCache *this, const struct _GUID *a2, int a3)
{
  int v5; // edi
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  if ( (a2[1].Data1 & 4) != 0 || (*(_DWORD *)a2[1].Data4 & 0x20000000) != 0 )
  {
    if ( (int)_SHCoCreateInstance(a2, 0LL, 0x401u, 1, 2, &GUID_000214e6_0000_0000_c000_000000000046, &v7) < 0 )
    {
      a3 |= 0x40000000u;
    }
    else
    {
      if ( (a2[1].Data1 & 4) != 0 )
        v5 = 0x20000000;
      else
        v5 = *(_DWORD *)a2[1].Data4;
      v8 = v5;
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, int *))(*(_QWORD *)v7 + 72LL))(v7, 0LL, 0LL, &v8);
      a3 = v5 & v8 | ~v5 & a3;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return a3 & 0x20000000;
}
