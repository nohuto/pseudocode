/*
 * XREFs of sub_180562074 @ 0x180562074
 * Callers:
 *     sub_180561878 @ 0x180561878 (sub_180561878.c)
 *     sub_180561974 @ 0x180561974 (sub_180561974.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1805498D4 @ 0x1805498D4 (sub_1805498D4.c)
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 *     sub_180561AA4 @ 0x180561AA4 (sub_180561AA4.c)
 *     sub_180561DD4 @ 0x180561DD4 (sub_180561DD4.c)
 *     sub_1805622F0 @ 0x1805622F0 (sub_1805622F0.c)
 *     sub_180562400 @ 0x180562400 (sub_180562400.c)
 */

__int64 __fastcall sub_180562074(void *a1, IUnknown *a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  HRESULT v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  LPITEMIDLIST v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // edx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszFile; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  if ( (a4 & 8) != 0 )
  {
    ppidl = 0LL;
    v9 = SHGetIDListFromObject(a2, &ppidl);
    if ( v9 >= 0 )
    {
      pszFile = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      sub_1800C57DC((__int64)&pszFile);
      v24 = -1LL;
      v25 = -1LL;
      if ( (unsigned int)sub_1805498D4(ppidl, v10, (void **)&pszFile) )
      {
        ppv = 0LL;
        sub_1800CA7D0((__int64 *)&ppv);
        if ( SHCreateFileExtractIconW(pszFile, 1u, &stru_18060DB70, &ppv) >= 0 )
        {
          sub_180008184((__int64 *)&a5);
          v11 = sub_180561AA4(a1, (__int64)ppv, a3, 2u, a4, &a5);
          if ( v11 < 0 )
            sub_180145174((int)retaddr, 294, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v11);
        }
        sub_1800CA7D0((__int64 *)&ppv);
      }
      sub_1800C57DC((__int64)&pszFile);
    }
    else
    {
      sub_180145174((int)retaddr, 286, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v9);
    }
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    if ( a5 )
      goto LABEL_17;
  }
  if ( (a4 & 4) == 0 )
  {
    sub_180008184((__int64 *)&a5);
    v13 = sub_1805622F0((_DWORD)a1, (_DWORD)a2, a3, 2, a4, (__int64)&a5);
    if ( v13 >= 0 )
      goto LABEL_17;
    sub_180145174((int)retaddr, 304, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v13);
  }
  sub_180008184((__int64 *)&a5);
  v14 = sub_180562400((_DWORD)a1, (_DWORD)a2, a3, a4, (__int64)&a5);
  if ( v14 >= 0
    || (sub_180145174((int)retaddr, 309, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v14),
        sub_180008184((__int64 *)&a5),
        v17 = sub_180561DD4(a1, a2, v15, v16, a3, &a5),
        v18 = v17,
        v17 >= 0) )
  {
LABEL_17:
    if ( (a4 & 1) != 0 )
    {
      sub_180007414(&a5);
      *v5 = a5;
    }
    else
    {
      v17 = sub_18054EDAC(a1, (int)a5, a3, 0, v5);
      v18 = v17;
      if ( v17 < 0 )
      {
        v19 = 320;
        goto LABEL_20;
      }
    }
    v18 = 0;
    goto LABEL_23;
  }
  v19 = 312;
LABEL_20:
  sub_1800E45D0((int)retaddr, v19, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v17);
LABEL_23:
  sub_180008184((__int64 *)&a5);
  return v18;
}
