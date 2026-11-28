/*
 * XREFs of sub_180427C28 @ 0x180427C28
 * Callers:
 *     sub_1804284F8 @ 0x1804284F8 (sub_1804284F8.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18054B3D8 @ 0x18054B3D8 (sub_18054B3D8.c)
 *     sub_18054D648 @ 0x18054D648 (sub_18054D648.c)
 *     sub_18054D8F4 @ 0x18054D8F4 (sub_18054D8F4.c)
 *     sub_18054D9C4 @ 0x18054D9C4 (sub_18054D9C4.c)
 *     sub_18056A424 @ 0x18056A424 (sub_18056A424.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180427C28(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edx
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME FileTime; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v15[528]; // [rsp+78h] [rbp-90h] BYREF
  wchar_t Buffer[264]; // [rsp+288h] [rbp+180h] BYREF

  v13[1] = -2LL;
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = a3;
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, _SYSTEMTIME *))(*(_QWORD *)a2 + 48LL))(
         a2,
         &xmmword_1806B32F0,
         &SystemTime);
  if ( v6 >= 0 )
  {
    SystemTime.wYear = 19;
    *(_DWORD *)&SystemTime.wHour = 4456448;
    v6 = (*(__int64 (__fastcall **)(__int64, void *, _SYSTEMTIME *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &unk_1806A6390,
           &SystemTime);
    if ( v6 >= 0 )
    {
      v6 = sub_18054D8F4(a2, &unk_1806B3440, 0LL);
      if ( v6 >= 0 )
      {
        if ( (int)sub_18054D648(a2, v7, v8, v13) < 0 )
        {
          *(_QWORD *)&SystemTime.wYear = 0LL;
          *(_QWORD *)&SystemTime.wHour = 0LL;
          GetSystemTime(&SystemTime);
          if ( SystemTimeToFileTime(&SystemTime, &FileTime) || sub_1800B1F90() >= 0 )
            sub_18054D9C4(a2, v9, FileTime.dwLowDateTime, 257, 257);
        }
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)sub_18054B3D8(0LL, *(_QWORD *)(a1 + 56), 0x8000LL, &pv) >= 0
          && (int)sub_18005C208(Buffer, 260LL, L"%s\\%s", pv, a3) >= 0 )
        {
          memset(v15, 0, 520);
          if ( (int)sub_18056A424(Buffer, v15) >= 0 )
          {
            SystemTime.wYear = 31;
            *(_QWORD *)&SystemTime.wHour = v15;
            (*(void (__fastcall **)(__int64, __int128 *, _SYSTEMTIME *))(*(_QWORD *)a2 + 48LL))(
              a2,
              &xmmword_18061EF38,
              &SystemTime);
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  (*(void (__fastcall **)(__int64, void *, _SYSTEMTIME *))(*(_QWORD *)a2 + 48LL))(a2, &unk_1806A6940, &SystemTime);
  SystemTime.wYear = 31;
  *(_QWORD *)&SystemTime.wHour = L"prop:System.ItemNameDisplay;System.FileDescription";
  (*(void (__fastcall **)(__int64, void *, _SYSTEMTIME *))(*(_QWORD *)a2 + 48LL))(a2, &unk_1806A6400, &SystemTime);
  return (unsigned int)v6;
}
