/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A9F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z @ 0x1800A9E08 (-_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x1800A9EA0 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        __int64 a4)
{
  unsigned int v7; // r15d
  bool v8; // zf
  int v9; // edi
  CVersionPropertyStore *v10; // rsi
  WCHAR *v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rax
  int Value; // eax
  unsigned int *v20; // [rsp+20h] [rbp-E0h]
  unsigned int *v21; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  void *v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v24[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v26[64]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v27[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v28[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v7 = -2147418113;
  if ( !*((_QWORD *)this + 4) )
    return v7;
  v7 = 0;
  if ( !(unsigned int)CVersionPropertyStore::_MapPropName(this, a2, v26, a4, (int *)v24) )
    return v7;
  v8 = a2->pid == 4;
  v9 = v24[0];
  pszPath = 0LL;
  if ( v8 )
  {
    v13 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
      v13 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
    if ( !v13 )
    {
      if ( (int)CVersionPropertyStore::_VerQueryValue(
                  (CVersionPropertyStore *)((char *)this - 8),
                  L"\\",
                  v24[0],
                  &v23,
                  v24) < 0 )
      {
        v11 = pszPath;
      }
      else
      {
        LODWORD(v21) = *((unsigned __int16 *)v23 + 4);
        StringCchPrintfW(
          v28,
          0x80uLL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v23 + 5),
          v21,
          *((unsigned __int16 *)v23 + 7),
          *((unsigned __int16 *)v23 + 6));
        v11 = v28;
        pszPath = v28;
      }
      if ( v11 )
        goto LABEL_9;
    }
  }
  v10 = (CVersionPropertyStore *)((char *)this - 8);
  if ( (int)CVersionPropertyStore::_VerQueryValue(v10, L"\\VarFileInfo\\Translation", v9, &v23, v24) < 0 )
    goto LABEL_7;
  if ( a2->pid != 28 )
    goto LABEL_6;
  v14 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
  if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
    v14 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
  if ( v14 )
  {
LABEL_6:
    LODWORD(v20) = *((unsigned __int16 *)v23 + 1);
    StringCchPrintfW(v25, 0x3CuLL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v23, v20, v26);
    if ( (int)CVersionPropertyStore::_VerQueryValue(v10, v25, v9, (void **)&pszPath, v24) < 0 )
    {
      StringCchPrintfW(v25, 0x3CuLL, L"\\StringFileInfo\\040904B0\\%s", v26);
      if ( (int)CVersionPropertyStore::_VerQueryValue(v10, v25, v9, (void **)&pszPath, v24) < 0 )
      {
        StringCchPrintfW(v25, 0x3CuLL, L"\\StringFileInfo\\040904E4\\%s", v26);
        if ( (int)CVersionPropertyStore::_VerQueryValue(v10, v25, v9, (void **)&pszPath, v24) < 0 )
        {
          StringCchPrintfW(v25, 0x3CuLL, L"\\StringFileInfo\\04090000\\%s", v26);
          Value = CVersionPropertyStore::_VerQueryValue(v10, v25, v9, (void **)&pszPath, v24);
          v11 = pszPath;
          if ( Value < 0 )
            v11 = 0LL;
          pszPath = v11;
          goto LABEL_8;
        }
      }
    }
LABEL_7:
    v11 = pszPath;
    goto LABEL_8;
  }
  v11 = v27;
  v15 = 0LL;
  v27[0] = 0;
  v16 = 0LL;
  pszPath = v27;
  v17 = v24[0] >> 2;
  if ( v24[0] >> 2 )
  {
    do
    {
      if ( (unsigned __int64)(v15 + 2) > 0x104 )
        break;
      if ( v16 )
      {
        StringCchCatW(v27, 0x104uLL, L", ");
        v15 += 2LL;
      }
      if ( VerLanguageNameW(*((unsigned __int16 *)v23 + 2 * v16), &v27[v15], 260 - v15) > (unsigned __int64)(260 - v15) )
        break;
      v18 = -1LL;
      do
        ++v18;
      while ( v27[v15 + v18] );
      v15 += v18;
      ++v16;
    }
    while ( v16 < v17 );
    v11 = pszPath;
  }
  v27[259] = 0;
LABEL_8:
  if ( v11 )
  {
LABEL_9:
    PathRemoveBlanksW(v11);
    return (unsigned int)InitPropVariantFromStringEx(pszPath, 8u, a3);
  }
  return v7;
}
