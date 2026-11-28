/*
 * XREFs of sub_180211134 @ 0x180211134
 * Callers:
 *     sub_180210BDC @ 0x180210BDC (sub_180210BDC.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180211134(__int64 a1, HKEY a2, char a3)
{
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  const EVENT_DESCRIPTOR *v9; // rdx
  int v10; // ebx
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-20h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v5 = 0;
  hKey[0] = 0LL;
  v6 = RegOpenKeyExW(a2, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\Associations", 0, 0x20019u, hKey);
  if ( v6 )
  {
    if ( (unsigned int)(v6 - 2) <= 1 )
      goto LABEL_22;
    if ( v6 <= 0 )
    {
      v5 = v6;
      goto LABEL_22;
    }
    v10 = (unsigned __int16)v6;
    goto LABEL_21;
  }
  Data = 0;
  cbData = 4;
  v7 = (const WCHAR *)L"BlockFileElevation";
  if ( !a3 )
    v7 = L"BlockProtocolElevation";
  v8 = RegQueryValueExW(hKey[0], v7, 0LL, 0LL, (LPBYTE)&Data, &cbData);
  if ( v8 )
  {
    if ( v8 == 2 )
      goto LABEL_22;
    if ( v8 <= 0 )
    {
      v5 = v8;
      goto LABEL_22;
    }
    v10 = (unsigned __int16)v8;
LABEL_21:
    v5 = v10 | 0x80070000;
    goto LABEL_22;
  }
  if ( Data == 1 )
  {
    v5 = -2147024891;
    sub_1801FE354(0x80070005, &_ImageBase, 0x2CFBu);
    if ( a3 )
    {
      if ( (qword_18075F640 & 0x4000) != 0 )
      {
        v9 = (const EVENT_DESCRIPTOR *)&unk_18065B730;
LABEL_11:
        sub_1800E4BC4(RegHandle, v9);
      }
    }
    else if ( (qword_18075F640 & 0x4000) != 0 )
    {
      v9 = (const EVENT_DESCRIPTOR *)&unk_180659F00;
      goto LABEL_11;
    }
    *(_DWORD *)(a1 + 64) = 3;
  }
LABEL_22:
  sub_1800B1F58(hKey);
  return v5;
}
