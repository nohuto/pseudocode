/*
 * XREFs of sub_18025CA78 @ 0x18025CA78
 * Callers:
 *     sub_180237F20 @ 0x180237F20 (sub_180237F20.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_18025D358 @ 0x18025D358 (sub_18025D358.c)
 *     sub_18025D450 @ 0x18025D450 (sub_18025D450.c)
 *     sub_18025D5B0 @ 0x18025D5B0 (sub_18025D5B0.c)
 */

__int64 __fastcall sub_18025CA78(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  bool v8; // zf
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  int v12; // eax
  unsigned __int8 v13; // di
  int v14; // eax
  unsigned __int8 v15; // si
  int v17; // [rsp+60h] [rbp+30h] BYREF
  int v18; // [rsp+78h] [rbp+48h] BYREF

  sub_180008134((__int64 *)(a1 + 16), a2);
  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchUseWeb",
              v5,
              &v17) < 0 )
  {
    if ( (int)sub_180128CF0(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchUseWeb",
                v6,
                &v17) < 0 )
      goto LABEL_5;
  }
  else
  {
    *(_BYTE *)(a1 + 101) = 0;
  }
  *(_BYTE *)(a1 + 88) = v17 != 0;
LABEL_5:
  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnection",
              v6,
              &v17) >= 0 )
  {
    v8 = v17 == 0;
    *(_BYTE *)(a1 + 102) = 0;
    *(_BYTE *)(a1 + 89) = !v8;
  }
  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
              v7,
              &v17) >= 0 )
  {
    v8 = v17 == 0;
    *(_BYTE *)(a1 + 103) = 0;
    *(_BYTE *)(a1 + 90) = !v8;
  }
  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchLocationAwareness",
              v9,
              &v17) < 0 )
  {
    if ( (int)sub_180128CF0(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchLocationAwareness",
                v10,
                &v17) < 0 )
      goto LABEL_13;
  }
  else
  {
    *(_BYTE *)(a1 + 104) = 0;
  }
  *(_BYTE *)(a1 + 91) = v17 != 0;
LABEL_13:
  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchShareHistory",
              v10,
              &v17) >= 0 )
  {
    v8 = v17 == 0;
    *(_BYTE *)(a1 + 105) = 0;
    *(_BYTE *)(a1 + 92) = !v8;
  }
  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         &v18) < 0 )
  {
    sub_18025D5B0(a1, a3);
  }
  else
  {
    *(_DWORD *)(a1 + 96) = v18;
    *(_BYTE *)(a1 + 106) = 0;
  }
  if ( sub_180113F18(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         (const WCHAR *)L"DisableLocation",
         (void *)(a1 + 108)) >= 0
    && !*(_DWORD *)(a1 + 108) )
  {
    sub_180113F18(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      (const WCHAR *)L"DisableLocation",
      (void *)(a1 + 108));
  }
  if ( (int)sub_180128CF0(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchAnonymousMode",
              v11,
              &v17) >= 0 )
    *(_BYTE *)(a1 + 100) = v17 != 0;
  v12 = SHCORE_190(&unk_1805EF7E8);
  if ( v12 < 0 )
  {
    v13 = *(_BYTE *)(a1 + 88);
    if ( v13 )
      goto LABEL_29;
  }
  else
  {
    if ( v12 )
    {
      v13 = 1;
      goto LABEL_29;
    }
    v13 = 0;
  }
  sub_18025D358();
LABEL_29:
  v14 = SHCORE_190(&unk_1806A6E78);
  v15 = v14 != 0;
  if ( v14 < 0 )
    v15 = *(_BYTE *)(a1 + 89);
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    WinSqmSetDWORD(0LL, 11739LL, v13);
    WinSqmSetDWORD(0LL, 12409LL, v15);
  }
  return sub_18025D450(a1);
}
