/*
 * XREFs of sub_180561AA4 @ 0x180561AA4
 * Callers:
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 *     sub_1805622F0 @ 0x1805622F0 (sub_1805622F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B69B0 @ 0x1804B69B0 (sub_1804B69B0.c)
 *     sub_1805479FC @ 0x1805479FC (sub_1805479FC.c)
 *     sub_18054E410 @ 0x18054E410 (sub_18054E410.c)
 *     sub_1805622F0 @ 0x1805622F0 (sub_1805622F0.c)
 */

__int64 __fastcall sub_180561AA4(void *a1, __int64 a2, int a3, unsigned int a4, int a5, _QWORD *a6)
{
  int v10; // eax
  unsigned int v11; // edi
  int v13; // eax
  ITEMIDLIST *v14; // rcx
  HRESULT v15; // eax
  int v16; // edx
  ITEMIDLIST *v17; // rcx
  UINT v18; // r8d
  char v19; // di
  int v20; // eax
  unsigned int i; // ebx
  UINT v22; // r8d
  unsigned int v23; // ebx
  int v24; // edx
  int v25; // r9d
  int v26; // eax
  HICON *phiconSmall; // [rsp+20h] [rbp-E0h]
  int phiconSmalla; // [rsp+20h] [rbp-E0h]
  UINT v29; // [rsp+30h] [rbp-D0h]
  int iIndex; // [rsp+34h] [rbp-CCh] BYREF
  HICON phiconLarge; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *a6 = 0LL;
  phiconSmall = (HICON *)&iIndex;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, __int64))(*(_QWORD *)a2 + 24LL))(
          a2,
          a4,
          pszIconFile,
          260LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_1800E45D0((int)retaddr, 154, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v10);
    return v11;
  }
  if ( pszIconFile[0] == 42 && !pszIconFile[1] )
  {
    phiconSmall = (HICON *)&pidl;
    pidl = 0LL;
    v13 = SHELL32_907((unsigned int)iIndex, 260LL, pszIconFile, &iIndex);
    v11 = v13;
    if ( v13 < 0 )
    {
      sub_1800E45D0((int)retaddr, 161, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v13);
LABEL_16:
      v17 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      CoTaskMemFree(v17);
      return v11;
    }
    v14 = (ITEMIDLIST *)pidl;
    if ( pidl && !pszIconFile[0] )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v15 = SHCreateItemFromIDList(pidl, &stru_1805F5EB8, &ppv);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v15 = sub_1805622F0((_DWORD)a1, (_DWORD)ppv, a3, a4, a5, (__int64)a6);
        v11 = v15;
        if ( v15 >= 0 )
        {
LABEL_15:
          sub_180008184((__int64 *)&ppv);
          goto LABEL_16;
        }
        v16 = 168;
      }
      else
      {
        v16 = 167;
      }
      sub_1800E45D0((int)retaddr, v16, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v15);
      goto LABEL_15;
    }
    if ( pszIconFile[0] == 64 )
      v29 |= 0x20u;
    else
      v29 &= ~8u;
    pidl = 0LL;
    CoTaskMemFree(v14);
  }
  v18 = v29;
  if ( (v29 & 8) == 0 || (v29 & 0x20) != 0 )
  {
    phiconLarge = 0LL;
    v19 = 0;
    if ( a3 > 48 )
      v18 = v29 | 0x100;
    v20 = SHDefExtractIconW(pszIconFile, iIndex, v18, &phiconLarge, 0LL, (unsigned __int16)a3);
  }
  else
  {
    phiconLarge = 0LL;
    v19 = 1;
    v20 = sub_1805479FC(a2, (__int64)pszIconFile, iIndex, &phiconLarge, (int)phiconSmall, a3);
  }
  for ( i = 0; v20; ++i )
  {
    if ( i >= 7 )
      break;
    if ( v19 )
    {
      v20 = sub_1805479FC(a2, (__int64)pszIconFile, iIndex, &phiconLarge, phiconSmalla, dword_1806D7978[i]);
    }
    else
    {
      v22 = v29;
      if ( dword_1806D7978[i] > 48 )
        v22 = v29 | 0x100;
      v20 = SHDefExtractIconW(pszIconFile, iIndex, v22, &phiconLarge, 0LL, LOWORD(dword_1806D7978[i]));
    }
  }
  if ( v20 == 1 )
  {
    v23 = -2147467259;
    v24 = 195;
    v25 = -2147467259;
LABEL_39:
    sub_1800E45D0((int)retaddr, v24, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v25);
    goto LABEL_40;
  }
  v26 = sub_18054E410(a1, (__int64)phiconLarge, a6);
  v23 = v26;
  if ( v26 < 0 )
  {
    v25 = v26;
    v24 = 196;
    goto LABEL_39;
  }
LABEL_40:
  sub_1804B69B0(&phiconLarge);
  return v23;
}
