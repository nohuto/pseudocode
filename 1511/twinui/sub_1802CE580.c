/*
 * XREFs of sub_1802CE580 @ 0x1802CE580
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004D0AC @ 0x18004D0AC (sub_18004D0AC.c)
 *     sub_18004E4C4 @ 0x18004E4C4 (sub_18004E4C4.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378CC0 @ 0x180378CC0 (sub_180378CC0.c)
 */

__int64 __fastcall sub_1802CE580(__int64 a1, __int64 *a2, int a3, _QWORD *a4)
{
  int v8; // ebx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-20h] BYREF
  int v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  if ( *(_DWORD *)(a1 + 16) == 1 )
    return 2147500033LL;
  lpExistingFileName = 0LL;
  CoTaskMemFree(0LL);
  v8 = sub_18004D0AC(*a2, 0LL, &lpExistingFileName);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    LODWORD(pv) = a3;
    HIDWORD(pv) = a3;
    sub_180008184(&v13);
    v9 = sub_18004E4C4(lpExistingFileName, (unsigned __int64)pv, 1, &v13);
    pv = 0LL;
    v8 = v9;
    fmtid = stru_1805F66C0.fmtid;
    v12 = 5;
    CoTaskMemFree(0LL);
    if ( (int)sub_1800F8508(a2, (__int128 *)&fmtid, (LARGE_INTEGER *)&pv) >= 0 )
      sub_180378CC0((unsigned int)v8, pv, 0xFFFFFFFFLL, lpExistingFileName);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 56LL))(v13, a4);
    CoTaskMemFree(pv);
    sub_180008184(&v13);
  }
  CoTaskMemFree((LPVOID)lpExistingFileName);
  return (unsigned int)v8;
}
