/*
 * XREFs of ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x1803BFFA0
 * Callers:
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x1804083D0 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1803C02BC (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 */

HKEY __fastcall CRegSupport::RSDuplicateRootKey(HKEY *this)
{
  const unsigned __int16 *v2; // rax
  _BYTE v4[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = (const unsigned __int16 *)(*((__int64 (__fastcall **)(HKEY *, _BYTE *, __int64))*this + 13))(this, v4, 260LL);
  return CRegSupport::_RegCreateKeyExHelper(this[4], v2, *((_DWORD *)this + 10), *((_DWORD *)this + 6));
}
