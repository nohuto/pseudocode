/*
 * XREFs of sub_18004D0AC @ 0x18004D0AC
 * Callers:
 *     sub_18004CEF0 @ 0x18004CEF0 (sub_18004CEF0.c)
 *     sub_1802CE580 @ 0x1802CE580 (sub_1802CE580.c)
 *     sub_18038C164 @ 0x18038C164 (sub_18038C164.c)
 * Callees:
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_18037718C @ 0x18037718C (sub_18037718C.c)
 *     sub_180562A4C @ 0x180562A4C (sub_180562A4C.c)
 */

__int64 __fastcall sub_18004D0AC(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  int v7; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-30h] BYREF
  GUID fmtid; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+50h] [rbp-10h]
  char v12; // [rsp+90h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0LL;
  sub_1800F83FC(v9, a1);
  lpString2 = 0LL;
  fmtid = (GUID)xmmword_18063B058;
  v11 = 2;
  CoTaskMemFree(0LL);
  v6 = sub_1800F8508(v9, &fmtid, &lpString2);
  if ( v6 >= 0 )
  {
    v12 = 0;
    fmtid = stru_1805F60B0.fmtid;
    v11 = 11;
    sub_18004DA48(v9, &fmtid, &v12);
    if ( CompareStringOrdinal(L"ms-appdata:///local/", 20, lpString2, 20, 1) == 2
      || v12 && (unsigned __int8)sub_180562A4C(lpString2) )
    {
      v7 = sub_18037718C(v9, lpString2, a3);
    }
    else
    {
      v7 = sub_18004D7A8(a1, v9, lpString2, a2, a3);
    }
    v6 = v7;
  }
  CoTaskMemFree((LPVOID)lpString2);
  sub_1800F83B0(v9);
  return (unsigned int)v6;
}
