/*
 * XREFs of sub_1803ED720 @ 0x1803ED720
 * Callers:
 *     sub_1803ECF80 @ 0x1803ECF80 (sub_1803ECF80.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C35B4 @ 0x1800C35B4 (sub_1800C35B4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803ED720(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, HWND *),
        HMENU a3,
        unsigned int a4)
{
  UINT_PTR v4; // r14
  int v7; // r9d
  int v9; // esi
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edi
  WCHAR *v13; // rax
  int v14; // eax
  int v15; // r9d
  LPCWSTR lpsz; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h]
  LPCWSTR lpNewItem[3]; // [rsp+48h] [rbp-38h] BYREF
  WCHAR Buffer[12]; // [rsp+60h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a4;
  if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x32F1u, Buffer, 10) )
    return sub_180047FCC((int)retaddr, 283, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v7);
  v9 = wcstol((const wchar_t *)Buffer, 0LL, 10);
  if ( v9 )
  {
    lpsz = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    sub_1800C57DC((__int64)&lpsz);
    v17 = -1LL;
    v18 = -1LL;
    v11 = sub_1800C35B4(a2, &lpsz);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      v13 = (WCHAR *)lpsz;
      if ( *lpsz )
      {
        while ( 1 )
        {
          v13 = CharNextW(v13);
          if ( ++v12 == v9 )
          {
            if ( *v13 )
              break;
          }
          if ( !*v13 )
            goto LABEL_13;
        }
        *(_DWORD *)v13 = 8230;
      }
LABEL_13:
      v18 = -1LL;
      v17 = -1LL;
      memset(lpNewItem, 0, sizeof(lpNewItem));
      v14 = sub_1800C5810((__int64)lpNewItem, (HMODULE)&_ImageBase);
      v10 = v14;
      if ( v14 >= 0 )
      {
        if ( ModifyMenuW(a3, v4, 0, v4, lpNewItem[0]) )
          v10 = 0;
        else
          v10 = sub_180047FCC(
                  (int)retaddr,
                  320,
                  (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                  v15);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 312, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v14);
      }
      sub_1800C57DC((__int64)lpNewItem);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 289, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v11);
    }
    sub_1800C57DC((__int64)&lpsz);
  }
  else
  {
    v10 = -2147418113;
    sub_1800E45D0((int)retaddr, 285, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", -2147418113);
  }
  return v10;
}
