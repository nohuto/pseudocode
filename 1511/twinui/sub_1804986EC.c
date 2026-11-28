/*
 * XREFs of sub_1804986EC @ 0x1804986EC
 * Callers:
 *     sub_180497A18 @ 0x180497A18 (sub_180497A18.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804986EC(const WCHAR *a1, _QWORD *a2)
{
  unsigned __int32 PackagesByPackageFamily; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  UINT32 count[2]; // [rsp+38h] [rbp-D0h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h]
  __int64 v13; // [rsp+58h] [rbp-B0h]
  __int64 v14; // [rsp+60h] [rbp-A8h]
  WCHAR buffer[128]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+180h] [rbp+78h]

  v14 = -2LL;
  packageFullNames = 0LL;
  count[1] = 128;
  count[0] = 1;
  PackagesByPackageFamily = GetPackagesByPackageFamily(a1, count, &packageFullNames, &count[1], buffer);
  if ( PackagesByPackageFamily )
    return sub_1801EEA90((int)retaddr, 75, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", PackagesByPackageFamily);
  if ( count[0] == 1 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v6 = sub_1800C58B0((__int64)&v11, (__int64)packageFullNames, 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a2 = v8;
      v7 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 82, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v6);
    }
    sub_1800C57DC((__int64)&v11);
    return v7;
  }
  else
  {
    v5 = count[0] != 0 ? 0xFFDCFEFF : 0;
    sub_1800E45D0((int)retaddr, 79, (int)"shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5 - 2144927148);
    return v5 - 2144927148;
  }
}
