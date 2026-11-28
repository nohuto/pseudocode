/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800A3210
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z @ 0x1800A3124 (-_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x1800A31B8 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     InitPropVariantFromStringEx @ 0x1800A356C (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CVersionPropertyStore::GetValue(
        CVersionPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3,
        __int64 a4)
{
  bool v6; // zf
  int v7; // r14d
  CVersionPropertyStore *v8; // rsi
  unsigned __int16 *v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  signed __int64 v13; // r14
  __int64 v14; // rbx
  signed __int64 v15; // rsi
  __int64 v16; // rcx
  _WORD *v17; // rax
  int v18; // edx
  __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  signed __int64 v23; // r9
  __int16 v24; // ax
  char *v25; // rax
  __int64 v26; // rax
  unsigned int *v27; // [rsp+20h] [rbp-E0h]
  unsigned int *v28; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  void *v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v32[64]; // [rsp+60h] [rbp-A0h] BYREF
  char v33[128]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v34[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v35[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return 2147549183LL;
  if ( (unsigned int)CVersionPropertyStore::_MapPropName(this, a2, v33, a4, (int *)v31) )
  {
    v6 = a2->pid == 4;
    v7 = v31[0];
    pszPath = 0LL;
    if ( v6 )
    {
      v11 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_FileVersion.fmtid.Data1;
      if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_FileVersion.fmtid.Data1 )
        v11 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_FileVersion.fmtid.Data4;
      if ( !v11
        && (int)CVersionPropertyStore::_VerQueryValue(
                  (CVersionPropertyStore *)((char *)this - 8),
                  L"\\",
                  v31[0],
                  &v30,
                  v31) >= 0 )
      {
        LODWORD(v28) = *((unsigned __int16 *)v30 + 4);
        StringCchPrintfW(
          v35,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v30 + 5),
          v28,
          *((unsigned __int16 *)v30 + 7),
          *((unsigned __int16 *)v30 + 6));
        v9 = v35;
        pszPath = v35;
        goto LABEL_9;
      }
    }
    v8 = (CVersionPropertyStore *)((char *)this - 8);
    if ( (int)CVersionPropertyStore::_VerQueryValue(v8, L"\\VarFileInfo\\Translation", v7, &v30, v31) >= 0 )
    {
      if ( a2->pid == 28 )
      {
        v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
          v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
        if ( !v12 )
        {
          v9 = v34;
          v13 = (unsigned __int64)v31[0] >> 2;
          v14 = 0LL;
          v34[0] = 0;
          v15 = 0LL;
          pszPath = v34;
          if ( v13 )
          {
            do
            {
              if ( (unsigned __int64)(v14 + 2) > 0x104 )
                break;
              if ( v15 )
              {
                v16 = 260LL;
                v17 = v34;
                do
                {
                  if ( !*v17 )
                    break;
                  ++v17;
                  --v16;
                }
                while ( v16 );
                v18 = -2147024809;
                if ( v16 )
                {
                  v18 = 0;
                  v19 = 260 - v16;
                }
                else
                {
                  v19 = 0LL;
                }
                if ( v18 >= 0 )
                {
                  v20 = (char *)&v34[v19];
                  v21 = 260 - v19;
                  if ( v19 != 260 )
                  {
                    v22 = 2147483646LL;
                    v23 = (char *)L", " - v20;
                    do
                    {
                      if ( !v22 )
                        break;
                      v24 = *(_WORD *)&v20[v23];
                      if ( !v24 )
                        break;
                      *(_WORD *)v20 = v24;
                      --v22;
                      v20 += 2;
                      --v21;
                    }
                    while ( v21 );
                  }
                  v25 = v20 - 2;
                  if ( v21 )
                    v25 = v20;
                  *(_WORD *)v25 = 0;
                }
                v14 += 2LL;
              }
              if ( VerLanguageNameW(*((unsigned __int16 *)v30 + 2 * v15), &v34[v14], 260 - v14) > (unsigned __int64)(260 - v14) )
                break;
              v26 = -1LL;
              do
                ++v26;
              while ( v34[v14 + v26] );
              v14 += v26;
              ++v15;
            }
            while ( v15 < v13 );
            v9 = pszPath;
          }
          v34[259] = 0;
LABEL_8:
          if ( v9 )
          {
LABEL_9:
            PathRemoveBlanksW(v9);
            return InitPropVariantFromStringEx(pszPath);
          }
          return 0LL;
        }
      }
      LODWORD(v27) = *((unsigned __int16 *)v30 + 1);
      StringCchPrintfW(v32, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v30, v27, v33);
      if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v32, v7, (void **)&pszPath, v31) < 0 )
      {
        StringCchPrintfW(v32, 60LL, L"\\StringFileInfo\\040904B0\\%s", v33);
        if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v32, v7, (void **)&pszPath, v31) < 0 )
        {
          StringCchPrintfW(v32, 60LL, L"\\StringFileInfo\\040904E4\\%s", v33);
          if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v32, v7, (void **)&pszPath, v31) < 0 )
          {
            StringCchPrintfW(v32, 60LL, L"\\StringFileInfo\\04090000\\%s", v33);
            if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v32, v7, (void **)&pszPath, v31) < 0 )
              return 0LL;
          }
        }
      }
    }
    v9 = pszPath;
    goto LABEL_8;
  }
  return 0LL;
}
