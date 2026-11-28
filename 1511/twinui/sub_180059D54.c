/*
 * XREFs of sub_180059D54 @ 0x180059D54
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_180574700 @ 0x180574700 (sub_180574700.c)
 * Callees:
 *     sub_18004BCAC @ 0x18004BCAC (sub_18004BCAC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180059D54(__int64 a1, FILETIME *a2)
{
  int v4; // edi
  __int64 v5; // r8
  bool v6; // cc
  FILETIME v7; // rax
  __int64 v9[4]; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp+20h] BYREF
  FILETIME FileTime2; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0LL;
  v4 = sub_18004BCAC(HKEY_CLASSES_ROOT, (__int64)L"Extensions\\ContractId", *(_QWORD *)(a1 + 72), 0, &FileTime2);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    memset(v9, 0, 24);
    if ( (int)sub_1800C5F00(v9, L"%s\\%s", v5, L"PackageId\\DefaultBrowser_NOPUBLISHERID\\ActivatableClassId") < 0
      || (int)sub_18004BCAC(HKEY_CLASSES_ROOT, (__int64)L"Extensions\\ContractId", v9[0], 0, &FileTime1) < 0
      || (v6 = CompareFileTime(&FileTime1, &FileTime2) <= 0, v7 = FileTime1, v6) )
    {
      v7 = FileTime2;
    }
    *a2 = v7;
    sub_1800C57DC(v9);
  }
  return (unsigned int)v4;
}
