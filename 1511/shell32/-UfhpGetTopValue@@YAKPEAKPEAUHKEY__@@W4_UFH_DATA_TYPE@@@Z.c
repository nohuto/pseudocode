/*
 * XREFs of ?UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x1805D611C
 * Callers:
 *     ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1805D6364 (-UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z.c)
 *     ?UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x1805D6568 (-UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall UfhpGetTopValue(unsigned int *a1, HKEY a2)
{
  unsigned int v4; // edi
  DWORD v5; // r14d
  DWORD i; // edx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  DWORD cchValueName; // [rsp+40h] [rbp-248h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-244h] BYREF
  wchar_t String[264]; // [rsp+50h] [rbp-238h] BYREF

  Type[0] = 0;
  v4 = 0;
  RtlAcquireSRWLockExclusive(&stru_18070FC70);
  if ( dword_18070FC68 )
  {
    *a1 = dword_18070FC68;
  }
  else
  {
    v5 = 0;
    for ( i = 0; ; i = v5 )
    {
      cchValueName = 260;
      v8 = RegEnumValueW(a2, i, String, &cchValueName, 0LL, Type, 0LL, 0LL);
      if ( v8 == 259 )
        break;
      if ( v8 )
        goto LABEL_11;
      v7 = _wtoi(String);
      if ( v7 >= v4 )
        v4 = v7;
      ++v5;
    }
    dword_18070FC68 = v4;
    *a1 = v4;
  }
  v8 = 0;
LABEL_11:
  RtlReleaseSRWLockExclusive(&stru_18070FC70);
  return v8;
}
