/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180381CB8
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803810D0 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800CC950 (DSA_GetItemPtr.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x18037CEC0 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x1803826DC (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(CDSA<tagPROPVARIANT> *pdsa, tagPROPVARIANT *ppropvar)
{
  HRESULT v3; // edi
  _DSA *m_hdsa; // rcx
  int v5; // r14d
  CRGTypeSizes *v6; // rcx
  unsigned __int16 v7; // r12
  char v8; // al
  unsigned __int8 *v9; // rax
  unsigned __int8 *v10; // rsi
  _DSA **v11; // r15
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r14
  unsigned __int16 *ItemPtr; // rax
  const PROPVARIANT *v17; // r9
  _OWORD *Lo64; // rcx
  tagPROPVARIANT *v19; // r15
  __int64 v21; // [rsp+20h] [rbp-28h]
  __int128 propvarTemp; // [rsp+28h] [rbp-20h]
  unsigned __int8 *propvarTemp_16; // [rsp+38h] [rbp-10h]
  wchar_t *psz; // [rsp+90h] [rbp+48h] BYREF
  tagPROPVARIANT *v25; // [rsp+98h] [rbp+50h]
  int v26; // [rsp+A0h] [rbp+58h]
  unsigned __int8 *v27; // [rsp+A8h] [rbp+60h]

  v25 = ppropvar;
  psz = (wchar_t *)pdsa;
  v3 = -2147024809;
  *(_OWORD *)&ppropvar->vt = 0uLL;
  ppropvar->bstrblobVal.pData = 0LL;
  if ( pdsa )
  {
    m_hdsa = pdsa->m_hdsa;
    v3 = 0;
    v5 = pdsa->m_hdsa ? m_hdsa->cItem : 0;
    if ( v5 )
    {
      v3 = -2147286953;
      v7 = *(_WORD *)g_pfn_DSA_GetItemPtr(m_hdsa, 0);
      if ( v7 == 8 )
        v7 = 31;
      if ( (v7 & 0x1000) == 0 )
      {
        v8 = CRGTypeSizes::operator[](v6, v7);
        if ( (v8 & 0x1F) != 0 )
        {
          v3 = -2147024882;
          propvarTemp = 0uLL;
          v9 = (unsigned __int8 *)CoTaskMemAlloc(v5 * (v8 & 0x1Fu));
          propvarTemp_16 = v9;
          v10 = v9;
          if ( v9 )
          {
            v11 = (_DSA **)psz;
            v27 = v9;
            v12 = 0;
            v13 = v5;
            v14 = 0;
            v3 = 0;
            v21 = v5;
            DWORD2(propvarTemp) = 0;
            v15 = 0LL;
            v26 = 0;
            while ( 1 )
            {
              if ( v15 >= v13 )
              {
LABEL_36:
                v19 = v25;
                if ( v3 < 0 )
                {
                  CoTaskMemFree(v10);
                }
                else
                {
                  LOWORD(propvarTemp) = v7 | 0x1000;
                  *(_OWORD *)&v25->vt = propvarTemp;
                  v19->bstrblobVal.pData = propvarTemp_16;
                }
                return (unsigned int)v3;
              }
              ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(*v11, v14);
              if ( !IsCompatibleVarType(*ItemPtr, v7) )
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
                  v3 = PropVariantToStringAlloc(v17, &psz);
                  if ( v3 >= 0 )
                  {
                    *(_QWORD *)&v10[8 * v15] = psz;
                    goto LABEL_33;
                  }
                  break;
                case 0x40u:
                  goto LABEL_32;
                case 0x48u:
                  Lo64 = (_OWORD *)v17->decVal.Lo64;
                  v3 = Lo64 == 0LL ? 0x80030057 : 0;
                  if ( Lo64 )
                  {
                    *(_OWORD *)v27 = *Lo64;
                    goto LABEL_33;
                  }
                  break;
                default:
                  goto LABEL_34;
              }
LABEL_35:
              ++v15;
              v27 += 16;
              v14 = v26 + 1;
              v13 = v21;
              ++v26;
              if ( v3 < 0 )
                goto LABEL_36;
            }
            if ( v7 != 19 )
            {
              if ( v7 == 2 )
              {
LABEL_21:
                *(_WORD *)&v10[2 * v15] = v17->iVal;
LABEL_33:
                DWORD2(propvarTemp) = ++v12;
                goto LABEL_35;
              }
              if ( v7 != 3 )
              {
                if ( v7 == 5 )
                {
LABEL_32:
                  *(_QWORD *)&v10[8 * v15] = v17->decVal.Lo64;
                  goto LABEL_33;
                }
                if ( v7 != 11 && v7 != 18 )
                  goto LABEL_34;
                goto LABEL_21;
              }
            }
            *(_DWORD *)&v10[4 * v15] = v17->decVal.Lo32;
            goto LABEL_33;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
