/*
 * XREFs of ?GetVisiblePinCapacity@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x18002B4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18002B8F0 (-GetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::GetVisiblePinCapacity(CPinnedPeopleList *this, unsigned int *a2)
{
  CDefaultRegistry *v2; // rcx
  int (*v4)(CDefaultRegistry *__hidden, HKEY, const unsigned __int16 *, const unsigned __int16 *, unsigned int *); // rax
  int DWORD; // eax
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 3;
  v2 = (CDefaultRegistry *)*((_QWORD *)this + 6);
  v4 = *(int (**)(CDefaultRegistry *__hidden, HKEY, const unsigned __int16 *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v2 + 40LL);
  if ( v4 == CDefaultRegistry::GetDWORD )
    DWORD = CDefaultRegistry::GetDWORD(
              v2,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People",
              L"TaskbarCapacity",
              &v7);
  else
    DWORD = ((__int64 (__fastcall *)(CDefaultRegistry *, __int64, const unsigned __int16 *, const unsigned __int16 *, unsigned int *))v4)(
              v2,
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People",
              L"TaskbarCapacity",
              &v7);
  if ( DWORD >= 0 )
    *a2 = v7;
  return 0LL;
}
