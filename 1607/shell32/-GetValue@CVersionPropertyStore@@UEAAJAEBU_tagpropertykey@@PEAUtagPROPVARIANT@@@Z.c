/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180123B20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z @ 0x180123A28 (-_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x180123AC0 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        __int64 a4)
{
  unsigned int v6; // r15d
  bool v7; // zf
  int v8; // edi
  CVersionPropertyStore *v9; // rsi
  WCHAR *v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rax
  int Value; // eax
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  unsigned int *v20; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  void *v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v24[64]; // [rsp+60h] [rbp-A0h] BYREF
  char v25[128]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v26[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v27[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  v6 = -2147418113;
  if ( !*((_QWORD *)this + 4) )
    return v6;
  v6 = 0;
  if ( !(unsigned int)CVersionPropertyStore::_MapPropName(this, a2, v25, a4, (int *)v23) )
    return v6;
  v7 = a2->pid == 4;
  v8 = v23[0];
  pszPath = 0LL;
  if ( v7 )
  {
    v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
      v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
    if ( !v12 )
    {
      if ( (int)CVersionPropertyStore::_VerQueryValue(
                  (CVersionPropertyStore *)((char *)this - 8),
                  L"\\",
                  v23[0],
                  &v22,
                  v23) < 0 )
      {
        v10 = pszPath;
      }
      else
      {
        LODWORD(v20) = *((unsigned __int16 *)v22 + 4);
        StringCchPrintfW(
          v27,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v22 + 5),
          v20,
          *((unsigned __int16 *)v22 + 7),
          *((unsigned __int16 *)v22 + 6));
        v10 = v27;
        pszPath = v27;
      }
      if ( v10 )
        goto LABEL_9;
    }
  }
  v9 = (CVersionPropertyStore *)((char *)this - 8);
  if ( (int)CVersionPropertyStore::_VerQueryValue(v9, L"\\VarFileInfo\\Translation", v8, &v22, v23) < 0 )
    goto LABEL_7;
  if ( a2->pid != 28 )
    goto LABEL_6;
  v13 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
    v13 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
  if ( v13 )
  {
LABEL_6:
    LODWORD(v19) = *((unsigned __int16 *)v22 + 1);
    StringCchPrintfW(v24, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v22, v19, v25);
    if ( (int)CVersionPropertyStore::_VerQueryValue(v9, v24, v8, (void **)&pszPath, v23) < 0 )
    {
      StringCchPrintfW(v24, 60LL, L"\\StringFileInfo\\040904B0\\%s", v25);
      if ( (int)CVersionPropertyStore::_VerQueryValue(v9, v24, v8, (void **)&pszPath, v23) < 0 )
      {
        StringCchPrintfW(v24, 60LL, L"\\StringFileInfo\\040904E4\\%s", v25);
        if ( (int)CVersionPropertyStore::_VerQueryValue(v9, v24, v8, (void **)&pszPath, v23) < 0 )
        {
          StringCchPrintfW(v24, 60LL, L"\\StringFileInfo\\04090000\\%s", v25);
          Value = CVersionPropertyStore::_VerQueryValue(v9, v24, v8, (void **)&pszPath, v23);
          v10 = pszPath;
          if ( Value < 0 )
            v10 = 0LL;
          pszPath = v10;
          goto LABEL_8;
        }
      }
    }
LABEL_7:
    v10 = pszPath;
    goto LABEL_8;
  }
  v10 = v26;
  v14 = 0LL;
  v26[0] = 0;
  v15 = 0LL;
  pszPath = v26;
  v16 = v23[0] >> 2;
  if ( v23[0] >> 2 )
  {
    do
    {
      if ( (unsigned __int64)(v14 + 2) > 0x104 )
        break;
      if ( v15 )
      {
        StringCchCatW(v26, 260LL, (char *)L", ");
        v14 += 2LL;
      }
      if ( VerLanguageNameW(*((unsigned __int16 *)v22 + 2 * v15), &v26[v14], 260 - v14) > (unsigned __int64)(260 - v14) )
        break;
      v17 = -1LL;
      do
        ++v17;
      while ( v26[v14 + v17] );
      v14 += v17;
      ++v15;
    }
    while ( v15 < v16 );
    v10 = pszPath;
  }
  v26[259] = 0;
LABEL_8:
  if ( v10 )
  {
LABEL_9:
    PathRemoveBlanksW(v10);
    return (unsigned int)InitPropVariantFromStringEx(pszPath);
  }
  return v6;
}
