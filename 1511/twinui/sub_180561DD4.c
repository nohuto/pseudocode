/*
 * XREFs of sub_180561DD4 @ 0x180561DD4
 * Callers:
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1804B69B0 @ 0x1804B69B0 (sub_1804B69B0.c)
 *     sub_18054B224 @ 0x18054B224 (sub_18054B224.c)
 *     sub_18054E410 @ 0x18054E410 (sub_18054E410.c)
 */

__int64 __fastcall sub_180561DD4(
        void *a1,
        __int64 (__fastcall ***a2)(_QWORD, IID *, __int64 *),
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  HRESULT v11; // eax
  void *v12; // r8
  int v13; // r9d
  int v14; // edx
  SHSTOCKICONID v15; // ebx
  UINT v16; // r8d
  int IconW; // eax
  int v18; // edx
  __int64 v19; // rdi
  UINT v20; // r8d
  int v21; // r9d
  void *v22; // rcx
  HICON v24; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  IShellFolder *v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  HICON phiconLarge[2]; // [rsp+50h] [rbp-B0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v27 = 0LL;
  *a6 = 0LL;
  sub_180008184(&v27);
  v8 = (**a2)(a2, &stru_1806AAD30, &v27);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v26 = 0LL;
    pv = 0LL;
    v10 = v27;
    sub_180008184((__int64 *)&v26);
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPVOID *))(*(_QWORD *)v10 + 32LL))(
            v10,
            0LL,
            &v26,
            &pv);
    v9 = v11;
    if ( v11 < 0 )
    {
      v14 = 59;
LABEL_9:
      sub_1800E45D0((int)retaddr, v14, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v11);
LABEL_28:
      v22 = pv;
      pv = 0LL;
      CoTaskMemFree(v22);
      sub_180008184((__int64 *)&v26);
      goto LABEL_29;
    }
    LODWORD(v24) = 0;
    sub_18054B224(v26, (const ITEMIDLIST *)pv, v12, v13, (int *)&v24);
    v15 = SIID_DOCNOASSOC;
    psii.cbSize = 544;
    if ( (_DWORD)v24 == 0x20000000 )
      v15 = SIID_FOLDER;
    memset(&psii.hIcon, 0, 0x218uLL);
    v11 = SHGetStockIconInfo(v15, 0, &psii);
    v9 = v11;
    if ( v11 < 0 )
    {
      v14 = 80;
      goto LABEL_9;
    }
    phiconLarge[0] = 0LL;
    v16 = 0;
    if ( a5 > 48 )
      v16 = 256;
    IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, v16, phiconLarge, 0LL, (unsigned __int16)a5);
    v9 = IconW;
    if ( IconW >= 0 )
    {
      v19 = 0LL;
      if ( IconW == 1 )
      {
        do
        {
          if ( (unsigned int)v19 >= 7 )
            break;
          v20 = 0;
          if ( dword_1806D7978[v19] > 48 )
            v20 = 256;
          IconW = SHDefExtractIconW(psii.szPath, psii.iIcon, v20, phiconLarge, 0LL, LOWORD(dword_1806D7978[v19]));
          v9 = IconW;
          if ( IconW < 0 )
          {
            v18 = 89;
            goto LABEL_25;
          }
          v19 = (unsigned int)(v19 + 1);
        }
        while ( IconW == 1 );
        if ( v9 != 1 )
          goto LABEL_23;
        v9 = -2147467259;
        v18 = 92;
        v21 = -2147467259;
        goto LABEL_26;
      }
LABEL_23:
      IconW = sub_18054E410(a1, (__int64)phiconLarge[0], a6);
      v9 = IconW;
      if ( IconW >= 0 )
      {
LABEL_27:
        sub_1804B69B0(phiconLarge);
        goto LABEL_28;
      }
      v18 = 93;
    }
    else
    {
      v18 = 84;
    }
LABEL_25:
    v21 = IconW;
LABEL_26:
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v21);
    goto LABEL_27;
  }
  sub_1800E45D0((int)retaddr, 55, (int)"shell\\lib\\tilehelpers\\tileiconloader.cpp", v8);
LABEL_29:
  sub_180008184(&v27);
  return v9;
}
