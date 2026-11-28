/*
 * XREFs of sub_180373580 @ 0x180373580
 * Callers:
 *     sub_18036BB50 @ 0x18036BB50 (sub_18036BB50.c)
 *     sub_18036BC80 @ 0x18036BC80 (sub_18036BC80.c)
 *     sub_18036BDB0 @ 0x18036BDB0 (sub_18036BDB0.c)
 *     sub_18036BEE0 @ 0x18036BEE0 (sub_18036BEE0.c)
 *     sub_1803736AC @ 0x1803736AC (sub_1803736AC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_180373A44 @ 0x180373A44 (sub_180373A44.c)
 */

__int64 __fastcall sub_180373580(int a1, int a2, wchar_t **a3)
{
  wchar_t *v3; // rdi
  __int64 v6; // r15
  HRESULT v7; // ebx
  const wchar_t *v8; // rdi
  PWSTR v9; // rbx
  HRESULT v10; // eax
  DWORD TickCount; // [rsp+28h] [rbp-48h]
  wchar_t *v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  PWSTR ppszPath; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+68h] [rbp-8h]

  ppszPath = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = a1;
  v13 = 0LL;
  sub_1800C57DC((__int64)&ppszPath);
  v17 = -1LL;
  v18 = -1LL;
  v7 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  if ( v7 >= 0 )
  {
    if ( (unsigned __int8)sub_180373A44() )
    {
      v8 = L"Debug\\";
    }
    else
    {
      v8 = L"Test\\";
      if ( !byte_180761D58 )
        v8 = (const wchar_t *)&pszDefault;
    }
    v9 = ppszPath;
    TickCount = GetTickCount();
    v10 = sub_1800C5F00(
            &v13,
            L"%s\\Microsoft\\Windows\\Explorer\\%sTileCache%s-%i_%i.dat",
            v9,
            v8,
            (&off_18063DEC0)[4 * v6],
            TickCount,
            a2);
    v3 = v13;
    v7 = v10;
  }
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *a3 = v3;
  sub_1800C57DC((__int64)&v13);
  sub_1800C57DC((__int64)&ppszPath);
  return (unsigned int)v7;
}
