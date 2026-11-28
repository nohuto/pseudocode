/*
 * XREFs of ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180074D20
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z @ 0x180074C34 (-_MapPropName@CVersionPropertyStore@@AEAAHAEBU_tagpropertykey@@PEAGIPEAH@Z.c)
 *     ?_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z @ 0x180074CC8 (-_VerQueryValue@CVersionPropertyStore@@AEAAJPEBGHPEAPEAXPEAI@Z.c)
 *     InitPropVariantFromStringEx @ 0x180075080 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  __int64 v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // rcx
  char *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  signed __int64 v22; // r9
  __int16 v23; // cx
  char *v24; // rax
  __int64 v25; // rax
  unsigned int *v26; // [rsp+20h] [rbp-E0h]
  unsigned int *v27; // [rsp+20h] [rbp-E0h]
  LPWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  void *v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[64]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v32[64]; // [rsp+E0h] [rbp-20h] BYREF
  _WORD v33[264]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v34[128]; // [rsp+370h] [rbp+270h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*((_QWORD *)this + 4) )
    return 2147549183LL;
  if ( (unsigned int)CVersionPropertyStore::_MapPropName(this, a2, v32, a4, (int *)v30) )
  {
    v6 = a2->pid == 4;
    v7 = v30[0];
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
                  v30[0],
                  &v29,
                  v30) >= 0 )
      {
        LODWORD(v27) = *((unsigned __int16 *)v29 + 4);
        StringCchPrintfW(
          v34,
          128LL,
          L"%d.%d.%d.%d",
          *((unsigned __int16 *)v29 + 5),
          v27,
          *((unsigned __int16 *)v29 + 7),
          *((unsigned __int16 *)v29 + 6));
        v9 = v34;
        pszPath = v34;
        goto LABEL_9;
      }
    }
    v8 = (CVersionPropertyStore *)((char *)this - 8);
    if ( (int)CVersionPropertyStore::_VerQueryValue(v8, L"\\VarFileInfo\\Translation", v7, &v29, v30) >= 0 )
    {
      if ( a2->pid == 28 )
      {
        v12 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Language.fmtid.Data1;
        if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Language.fmtid.Data1 )
          v12 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Language.fmtid.Data4;
        if ( !v12 )
        {
          v9 = v33;
          v13 = (unsigned __int64)v30[0] >> 2;
          v14 = 0LL;
          v33[0] = 0;
          v15 = 0LL;
          pszPath = v33;
          if ( v13 )
          {
            do
            {
              if ( (unsigned __int64)(v14 + 2) > 0x104 )
                break;
              if ( v15 )
              {
                v16 = 260LL;
                v17 = v33;
                do
                {
                  if ( !*v17 )
                    break;
                  ++v17;
                  --v16;
                }
                while ( v16 );
                if ( v16 )
                  v18 = 260 - v16;
                else
                  v18 = 0LL;
                if ( v16 )
                {
                  v19 = (char *)&v33[v18];
                  v20 = 260 - v18;
                  if ( v18 != 260 )
                  {
                    v21 = 2147483646LL;
                    v22 = (char *)L", " - v19;
                    do
                    {
                      if ( !v21 )
                        break;
                      v23 = *(_WORD *)&v19[v22];
                      if ( !v23 )
                        break;
                      *(_WORD *)v19 = v23;
                      --v21;
                      v19 += 2;
                      --v20;
                    }
                    while ( v20 );
                  }
                  v24 = v19 - 2;
                  if ( v20 )
                    v24 = v19;
                  *(_WORD *)v24 = 0;
                }
                v14 += 2LL;
              }
              if ( VerLanguageNameW(*((unsigned __int16 *)v29 + 2 * v15), &v33[v14], 260 - v14) > (unsigned __int64)(260 - v14) )
                break;
              v25 = -1LL;
              do
                ++v25;
              while ( v33[v14 + v25] );
              v14 += v25;
              ++v15;
            }
            while ( v15 < v13 );
            v9 = pszPath;
          }
          v33[259] = 0;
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
      LODWORD(v26) = *((unsigned __int16 *)v29 + 1);
      StringCchPrintfW(v31, 60LL, L"\\StringFileInfo\\%04X%04X\\%s", *(unsigned __int16 *)v29, v26, v32);
      if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v31, v7, (void **)&pszPath, v30) < 0 )
      {
        StringCchPrintfW(v31, 60LL, L"\\StringFileInfo\\040904B0\\%s", v32);
        if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v31, v7, (void **)&pszPath, v30) < 0 )
        {
          StringCchPrintfW(v31, 60LL, L"\\StringFileInfo\\040904E4\\%s", v32);
          if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v31, v7, (void **)&pszPath, v30) < 0 )
          {
            StringCchPrintfW(v31, 60LL, L"\\StringFileInfo\\04090000\\%s", v32);
            if ( (int)CVersionPropertyStore::_VerQueryValue(v8, v31, v7, (void **)&pszPath, v30) < 0 )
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
