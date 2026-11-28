/*
 * XREFs of ?ScaleRectFromRegistry@@YAXPEAUtagRECT@@@Z @ 0x1800D1FFC
 * Callers:
 *     ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1800D14D0 (-WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D1520 (-SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ScaleRectFromRegistry(struct tagRECT *a1)
{
  LONG v1; // edi
  LONG v3; // esi
  unsigned int v4; // edx
  LSTATUS v5; // eax
  int v6; // ecx
  unsigned int v7; // kr00_4
  HKEY v8; // rcx
  LSTATUS v9; // eax
  int v10; // ecx
  unsigned int v11; // kr04_4
  HKEY v12; // rcx
  LSTATUS v13; // eax
  int v14; // ecx
  unsigned int v15; // kr08_4
  HKEY v16; // rcx
  LSTATUS v17; // eax
  int v18; // ecx
  int Data; // [rsp+70h] [rbp+40h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+48h] BYREF
  DWORD Type; // [rsp+80h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+88h] [rbp+58h] BYREF

  v1 = a1->right - a1->left;
  v3 = a1->bottom - a1->top;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Input\\SIPDim", 0, 0x20019u, &hKey) )
  {
    v4 = 10 * v1 / 0x64u;
    a1->left += v4;
    a1->right -= v4;
    a1->bottom -= 4 * v3 / 0x64u;
    a1->top += 65 * v3 / 0x64u;
  }
  else
  {
    Data = 0;
    cbData = 4;
    Type = 4;
    v5 = RegQueryValueExW(hKey, L"LeftPercentBuffer", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v6 = Data;
    cbData = 4;
    if ( v5 )
      v6 = 10;
    Data = v6;
    v7 = v1 * v6;
    v8 = hKey;
    a1->left += v7 / 0x64;
    v9 = RegQueryValueExW(v8, L"RightPercentBuffer", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v10 = Data;
    cbData = 4;
    if ( v9 )
      v10 = 10;
    Data = v10;
    v11 = v1 * v10;
    v12 = hKey;
    a1->right -= v11 / 0x64;
    v13 = RegQueryValueExW(v12, L"BottomPercentBuffer", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v14 = Data;
    cbData = 4;
    if ( v13 )
      v14 = 4;
    Data = v14;
    v15 = v3 * v14;
    v16 = hKey;
    a1->bottom -= v15 / 0x64;
    v17 = RegQueryValueExW(v16, L"TopPercentBuffer", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v18 = Data;
    if ( v17 )
      v18 = 65;
    Data = v18;
    a1->top += v3 * v18 / 0x64u;
    RegCloseKey(hKey);
  }
}
