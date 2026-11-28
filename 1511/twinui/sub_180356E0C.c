/*
 * XREFs of sub_180356E0C @ 0x180356E0C
 * Callers:
 *     sub_18035C5E0 @ 0x18035C5E0 (sub_18035C5E0.c)
 *     sub_18035DFB0 @ 0x18035DFB0 (sub_18035DFB0.c)
 *     sub_18035E390 @ 0x18035E390 (sub_18035E390.c)
 *     sub_18035EFC0 @ 0x18035EFC0 (sub_18035EFC0.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180593084 @ 0x180593084 (sub_180593084.c)
 */

char __fastcall sub_180356E0C(__int64 a1, __int64 a2)
{
  char v2; // di
  unsigned int v3; // r9d
  int v25; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-18h]

  v2 = 0;
  if ( (int)sub_180593084(a1, a2, &v25) >= 0 && v25 <= 10 )
  {
    if ( (int)sub_180128CF0(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                (const WCHAR *)L"IgnoreVirtualization",
                v3,
                &v25) >= 0
      && v25 )
    {
      return 1;
    }
    _RAX = 1LL;
    __asm { cpuid }
    v26 = __PAIR64__(_RBX, _RAX);
    if ( (int)_RCX >= 0 )
      return 1;
    _RAX = 1LL;
    __asm { cpuid }
    v26 = __PAIR64__(_RBX, _RAX);
    if ( (_RCX & 0x80000000) != 0 )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      HIDWORD(v26) = _RBX;
    }
    else
    {
      LODWORD(_RAX) = 0;
    }
    if ( (_DWORD)_RAX == 824407624 )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      v26 = __PAIR64__(_RBX, _RAX);
    }
    else
    {
      v26 = 0LL;
    }
    if ( (v26 & 0x100000000000LL) != 0 )
      return 1;
  }
  return v2;
}
