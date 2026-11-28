/*
 * XREFs of RegValChoice_GetHighestValue @ 0x14004FA2C
 * Callers:
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14003EF7C (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _wtoi_0 @ 0x140029654 (_wtoi_0.c)
 */

__int64 __fastcall RegValChoice_GetHighestValue(__int64 a1, DWORD *a2, BYTE *a3, DWORD *a4)
{
  unsigned int v4; // ebx
  int v6; // esi
  DWORD v7; // edi
  HKEY v11; // rcx
  unsigned __int32 v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  int v16; // r9d
  WCHAR v17; // dx
  DWORD cchValueName; // [rsp+40h] [rbp-68h] BYREF
  DWORD Type; // [rsp+44h] [rbp-64h] BYREF
  WCHAR ValueName[8]; // [rsp+48h] [rbp-60h] BYREF
  WCHAR v22[8]; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v11 = *(HKEY *)(a1 + 8);
    cchValueName = 7;
    v12 = RegEnumValueW(v11, v7, ValueName, &cchValueName, 0LL, &Type, 0LL, 0LL);
    if ( !v12 )
    {
      v13 = wtoi_0((const wchar_t *)ValueName);
      if ( v13 > v6 )
      {
        v6 = v13;
        v14 = 7LL;
        v15 = v22;
        v16 = 0;
        do
        {
          v17 = *(WCHAR *)((char *)v15 + (char *)ValueName - (char *)v22);
          if ( !v17 )
            break;
          *v15++ = v17;
          --v14;
        }
        while ( v14 );
        if ( !v14 )
        {
          --v15;
          v16 = -2147024774;
        }
        *v15 = 0;
        if ( v16 < 0 )
          return 266;
      }
      goto LABEL_13;
    }
    if ( v12 == 259 )
      break;
    if ( v12 != 234 )
      return v12;
LABEL_13:
    if ( ++v7 == -1 )
      return v4;
  }
  if ( v6 )
    return (unsigned __int32)RegQueryValueExW(*(HKEY *)(a1 + 8), v22, 0LL, a2, a3, a4);
  return 259;
}
