/*
 * XREFs of sub_1802C7EF0 @ 0x1802C7EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802C81F8 @ 0x1802C81F8 (sub_1802C81F8.c)
 */

__int64 __fastcall sub_1802C7EF0(__int64 a1, IUnknown *a2, const WCHAR *a3, int a4, COLORREF clrRGB)
{
  int v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // r9d
  int v14; // r9d
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-A8h] BYREF
  CHAR MultiByteStr[272]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B8h] [rbp+B8h]

  v8 = sub_1802C81F8();
  v9 = v8;
  if ( v8 >= 0 )
  {
    unknown_libname_1(&ppidl);
    v10 = SHGetIDListFromObject(a2, &ppidl);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 79, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v10);
LABEL_17:
      sub_1800E4E50((void **)&ppidl);
      return v9;
    }
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v11 = SHBindToParent(ppidl, &stru_1806213E0, &ppv, &ppidlLast);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 83;
LABEL_14:
      v14 = v11;
      goto LABEL_15;
    }
    memset(MultiByteStr, 0, 0x104uLL);
    if ( *a3 )
    {
      UsedDefaultChar = 0;
      if ( !WideCharToMultiByte(0, 0x240u, a3, -1, MultiByteStr, 260, 0LL, &UsedDefaultChar) )
      {
        v9 = sub_180047FCC((int)retaddr, 92, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v13);
        goto LABEL_16;
      }
      if ( UsedDefaultChar )
      {
        v9 = -2147024809;
        v12 = 93;
        v14 = -2147024809;
LABEL_15:
        sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v14);
        goto LABEL_16;
      }
    }
    v11 = ColorAdjustLuma(clrRGB, a4, (BOOL)ppv);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 103;
      goto LABEL_14;
    }
LABEL_16:
    sub_180008184((__int64 *)&ppv);
    goto LABEL_17;
  }
  sub_1800E45D0((int)retaddr, 76, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\executehelper.cpp", v8);
  return v9;
}
