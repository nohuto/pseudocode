/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180266044
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180265CA0 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180264C24 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x18026643C (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(WCHAR *a1, _QWORD *a2)
{
  __int64 v3; // r14
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  int v6; // r15d
  __int64 v7; // rcx
  unsigned __int16 v8; // r13
  char v9; // al
  __int64 v10; // rax
  HDSA *v11; // r15
  int v12; // ebx
  int v13; // ecx
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v15; // r9
  __int128 *QuadPart; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // rax
  _OWORD *v20; // [rsp+20h] [rbp-50h]
  _BYTE v21[24]; // [rsp+28h] [rbp-48h]
  int v22; // [rsp+40h] [rbp-30h]
  __int64 v23; // [rsp+48h] [rbp-28h]
  PWSTR ppszOut; // [rsp+58h] [rbp-18h] BYREF

  ppszOut = a1;
  *a2 = 0LL;
  v3 = 0LL;
  a2[1] = 0LL;
  v4 = -2147024809;
  a2[2] = 0LL;
  if ( a1 )
  {
    v5 = *(struct _DSA **)a1;
    v4 = 0;
    v6 = *(_QWORD *)a1 ? *(_DWORD *)v5 : 0;
    if ( v6 )
    {
      v4 = -2147286953;
      v8 = *(_WORD *)g_pfn_DSA_GetItemPtr(v5, 0);
      if ( v8 == 8 )
        v8 = 31;
      if ( (v8 & 0x1000) == 0 )
      {
        v9 = CRGTypeSizes::operator[](v7, v8);
        if ( (v9 & 0x1F) != 0 )
        {
          v4 = -2147024882;
          *(_QWORD *)&v21[2] = 0LL;
          *(_QWORD *)&v21[10] = 0LL;
          *(_QWORD *)&v21[16] = CoTaskMemAlloc(v6 * (v9 & 0x1Fu));
          if ( *(_QWORD *)&v21[16] )
          {
            v10 = v6;
            v11 = (HDSA *)ppszOut;
            v12 = 0;
            v4 = 0;
            v13 = 0;
            *(_DWORD *)&v21[8] = 0;
            v22 = 0;
            v23 = v10;
            v20 = *(_OWORD **)&v21[16];
            while ( 1 )
            {
              if ( v3 >= v10 )
              {
LABEL_37:
                if ( v4 < 0 )
                {
                  CoTaskMemFree(*(LPVOID *)&v21[16]);
                }
                else
                {
                  *(_WORD *)v21 = v8 | 0x1000;
                  *(_OWORD *)a2 = *(_OWORD *)v21;
                  a2[2] = *(_QWORD *)&v21[16];
                }
                return (unsigned int)v4;
              }
              ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v11, v13);
              if ( !(unsigned int)IsCompatibleVarType(*ItemPtr, v8) )
                goto LABEL_34;
              if ( v8 <= 0x13u )
                break;
              switch ( v8 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_23;
                case 0x1Fu:
                  v4 = PropVariantToStringAlloc(v15, &ppszOut);
                  if ( v4 >= 0 )
                  {
                    *(_QWORD *)(*(_QWORD *)&v21[16] + 8 * v3) = ppszOut;
LABEL_22:
                    *(_DWORD *)&v21[8] = ++v12;
                  }
LABEL_35:
                  v18 = v20;
                  goto LABEL_36;
                case 0x40u:
                  goto LABEL_23;
              }
              if ( v8 != 72 )
                goto LABEL_34;
              QuadPart = (__int128 *)v15->hVal.QuadPart;
              if ( !QuadPart )
                goto LABEL_34;
              v17 = *QuadPart;
              v18 = v20;
              v4 = 0;
              *(_DWORD *)&v21[8] = ++v12;
              *v20 = v17;
LABEL_36:
              v13 = v22 + 1;
              v20 = v18 + 1;
              v10 = v23;
              ++v3;
              ++v22;
              if ( v4 < 0 )
                goto LABEL_37;
            }
            if ( v8 != 19 )
            {
              if ( v8 == 2 )
                goto LABEL_21;
              if ( v8 != 3 )
              {
                if ( v8 == 5 )
                {
LABEL_23:
                  *(_QWORD *)(*(_QWORD *)&v21[16] + 8 * v3) = v15->hVal.QuadPart;
                  goto LABEL_22;
                }
                if ( v8 != 11 && v8 != 18 )
                {
LABEL_34:
                  v4 = -2147286953;
                  goto LABEL_35;
                }
LABEL_21:
                *(_WORD *)(*(_QWORD *)&v21[16] + 2 * v3) = v15->iVal;
                goto LABEL_22;
              }
            }
            *(_DWORD *)(*(_QWORD *)&v21[16] + 4 * v3) = v15->lVal;
            goto LABEL_22;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
