/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x18019F3BC
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18019F010 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x18019E1C0 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x18019F798 (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(WCHAR *a1, _QWORD *a2)
{
  HRESULT v3; // edi
  struct _DSA *v4; // rcx
  int v5; // r14d
  __int64 v6; // rcx
  unsigned __int16 v7; // r12
  char v8; // al
  LPVOID v9; // rax
  void *v10; // rsi
  HDSA *v11; // r15
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r14
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v17; // r9
  _OWORD *QuadPart; // rcx
  __int128 v20; // [rsp+20h] [rbp-50h]
  LPVOID v21; // [rsp+30h] [rbp-40h]
  int v22; // [rsp+38h] [rbp-38h]
  _OWORD *v23; // [rsp+40h] [rbp-30h]
  __int64 v24; // [rsp+48h] [rbp-28h]
  PWSTR ppszOut; // [rsp+58h] [rbp-18h] BYREF

  ppszOut = a1;
  *a2 = 0LL;
  v3 = -2147024809;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( a1 )
  {
    v4 = *(struct _DSA **)a1;
    v3 = 0;
    v5 = *(_QWORD *)a1 ? *(_DWORD *)v4 : 0;
    if ( v5 )
    {
      v3 = -2147286953;
      v7 = *(_WORD *)g_pfn_DSA_GetItemPtr(v4, 0);
      if ( v7 == 8 )
        v7 = 31;
      if ( (v7 & 0x1000) == 0 )
      {
        v8 = CRGTypeSizes::operator[](v6, v7);
        if ( (v8 & 0x1F) != 0 )
        {
          v3 = -2147024882;
          v20 = 0uLL;
          v9 = CoTaskMemAlloc(v5 * (v8 & 0x1Fu));
          v21 = v9;
          v10 = v9;
          if ( v9 )
          {
            v11 = (HDSA *)ppszOut;
            v23 = v9;
            v12 = 0;
            v13 = v5;
            v14 = 0;
            v3 = 0;
            v24 = v5;
            DWORD2(v20) = 0;
            v15 = 0LL;
            v22 = 0;
            while ( 1 )
            {
              if ( v15 >= v13 )
              {
LABEL_36:
                if ( v3 < 0 )
                {
                  CoTaskMemFree(v10);
                }
                else
                {
                  LOWORD(v20) = v7 | 0x1000;
                  *(_OWORD *)a2 = v20;
                  a2[2] = v21;
                }
                return (unsigned int)v3;
              }
              ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v11, v14);
              if ( !(unsigned int)IsCompatibleVarType(*ItemPtr, v7) )
              {
LABEL_34:
                v3 = -2147286953;
                goto LABEL_35;
              }
              if ( v7 <= 0x13u )
                break;
              switch ( v7 )
              {
                case 0x14u:
                case 0x15u:
                  goto LABEL_32;
                case 0x1Fu:
                  v3 = PropVariantToStringAlloc(v17, &ppszOut);
                  if ( v3 >= 0 )
                  {
                    *((_QWORD *)v10 + v15) = ppszOut;
                    goto LABEL_33;
                  }
                  break;
                case 0x40u:
                  goto LABEL_32;
                case 0x48u:
                  QuadPart = (_OWORD *)v17->hVal.QuadPart;
                  v3 = QuadPart == 0LL ? 0x80030057 : 0;
                  if ( QuadPart )
                  {
                    *v23 = *QuadPart;
                    goto LABEL_33;
                  }
                  break;
                default:
                  goto LABEL_34;
              }
LABEL_35:
              ++v15;
              ++v23;
              v14 = v22 + 1;
              v13 = v24;
              ++v22;
              if ( v3 < 0 )
                goto LABEL_36;
            }
            if ( v7 != 19 )
            {
              if ( v7 == 2 )
              {
LABEL_21:
                *((_WORD *)v10 + v15) = v17->iVal;
LABEL_33:
                DWORD2(v20) = ++v12;
                goto LABEL_35;
              }
              if ( v7 != 3 )
              {
                if ( v7 == 5 )
                {
LABEL_32:
                  *((_QWORD *)v10 + v15) = v17->hVal.QuadPart;
                  goto LABEL_33;
                }
                if ( v7 != 11 && v7 != 18 )
                  goto LABEL_34;
                goto LABEL_21;
              }
            }
            *((_DWORD *)v10 + v15) = v17->lVal;
            goto LABEL_33;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
