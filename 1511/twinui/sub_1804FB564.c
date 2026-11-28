/*
 * XREFs of sub_1804FB564 @ 0x1804FB564
 * Callers:
 *     sub_1804FADB0 @ 0x1804FADB0 (sub_1804FADB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FAC58 @ 0x1804FAC58 (sub_1804FAC58.c)
 *     sub_1804FACC8 @ 0x1804FACC8 (sub_1804FACC8.c)
 *     sub_1804FAD38 @ 0x1804FAD38 (sub_1804FAD38.c)
 *     sub_1804FB7A4 @ 0x1804FB7A4 (sub_1804FB7A4.c)
 */

__int64 __fastcall sub_1804FB564(int a1, int a2, __int64 a3, __int64 *a4, HWND *pvAttribute)
{
  HWND *v5; // r12
  unsigned int v9; // esi
  const WCHAR *v10; // r9
  const WCHAR *v11; // r8
  HWND v12; // rdi
  HWND Window; // rax
  HWND v14; // rbx
  __int64 v15; // rax
  LPCWSTR lpszWindow; // [rsp+30h] [rbp-10h] BYREF
  LPCWSTR lpszClass; // [rsp+38h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  int v21; // [rsp+90h] [rbp+50h] BYREF
  __int64 v22; // [rsp+98h] [rbp+58h] BYREF

  v5 = pvAttribute;
  *a4 = 0LL;
  v22 = 0LL;
  *v5 = 0LL;
  v9 = -2147024809;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 24LL))(a3, &v21) >= 0 )
  {
    if ( v21 )
    {
      sub_180008184(&v22);
      if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64 *))(*(_QWORD *)a3 + 32LL))(
             a3,
             0LL,
             dword_1806D40F0,
             &v22) >= 0
        && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v22 + 32LL))(v22) )
      {
        lpszWindow = 0LL;
        lpszClass = 0LL;
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v22 + 56LL))(v22, &lpszWindow);
        (*(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v22 + 64LL))(v22, &lpszClass);
        v10 = lpszWindow;
        v11 = lpszClass;
        if ( lpszWindow || lpszClass )
        {
          v9 = -2147319765;
          v12 = 0LL;
          while ( 1 )
          {
            Window = FindWindowExW(0LL, v12, v11, v10);
            v14 = Window;
            if ( Window
              && IsWindowVisible(Window)
              && ((LODWORD(pvAttribute) = 0, DwmGetWindowAttribute(v14, 0xEu, &pvAttribute, 4u) < 0)
               || !(_DWORD)pvAttribute) )
            {
              pvAttribute = 0LL;
              sub_180008184((__int64 *)&pvAttribute);
              if ( (int)sub_1804FB7A4(a1, a2, a3, (_DWORD)v14, (__int64)&pvAttribute) >= 0 )
              {
                v15 = (__int64)pvAttribute;
                pvAttribute = 0LL;
                v9 = 0;
                *a4 = v15;
                *v5 = v14;
                sub_180008184((__int64 *)&pvAttribute);
                goto LABEL_22;
              }
              sub_1804FAD38();
              sub_180008184((__int64 *)&pvAttribute);
            }
            else if ( !v12 )
            {
              sub_1804FAC58();
            }
            v12 = v14;
            if ( !v14 )
              break;
            v10 = lpszWindow;
            v11 = lpszClass;
          }
          sub_1804FACC8();
        }
        else
        {
          sub_1800E45D0((int)retaddr, 56, (int)"shell\\twinui\\softlanding\\lib\\softlandinguiasearch.cpp", -2147024809);
        }
      }
    }
  }
LABEL_22:
  sub_180008184(&v22);
  return v9;
}
