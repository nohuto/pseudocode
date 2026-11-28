/*
 * XREFs of ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x1802674F0
 * Callers:
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180265430 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1802671AC (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

int __fastcall WritePropVariantForNamedEntity(
        PROPVARIANT *propvarIn,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        size_t cchDest,
        unsigned __int16 **a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v7; // rdi
  unsigned __int16 *v8; // rbx
  int vt; // ecx
  int result; // eax
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  int v16; // ecx
  int v17; // ecx
  LONGLONG v18; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-38h]
  unsigned __int16 *v20; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG pllRet; // [rsp+60h] [rbp-18h] BYREF

  v7 = cchDest;
  v8 = a4;
  v20 = a4;
  v21 = cchDest;
  if ( cchDest )
  {
    vt = propvarIn->vt;
    if ( vt > 19 )
    {
      v16 = vt - 20;
      if ( !v16 )
      {
LABEL_9:
        result = PropVariantToInt64(propvarIn, &pllRet);
        if ( result >= 0 )
        {
          v19 = a3;
          v18 = pllRet;
          v14 = L"%s%I64d%s";
LABEL_11:
          result = StringCchPrintfExW(v8, cchDest, &v20, &v21, 0, v14, a2, v18, v19);
          goto LABEL_12;
        }
        goto LABEL_22;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        if ( v17 != 10 )
          goto LABEL_21;
        result = StringCchPrintfExW(v8, cchDest, &v20, &v21, 0, L"%s", propvarIn->hVal.QuadPart);
        goto LABEL_12;
      }
    }
    else if ( vt < 17 )
    {
      if ( vt < 2 )
        goto LABEL_21;
      if ( vt <= 3 )
        goto LABEL_9;
      switch ( vt )
      {
        case 5:
          result = StringCchPrintfExW(v8, cchDest, &v20, &v21, 0, L"%s%g%s", a2, propvarIn->hVal.QuadPart, a3);
          break;
        case 11:
          v15 = L"TRUE";
          if ( !propvarIn->iVal )
            v15 = L"FALSE";
          result = StringCchPrintfExW(v8, cchDest, &v20, &v21, 0, L"%s%s", a2, v15);
          break;
        case 16:
          goto LABEL_9;
        default:
LABEL_21:
          result = -2147467259;
          goto LABEL_22;
      }
LABEL_12:
      if ( result >= 0 )
      {
        v8 = v20;
        v7 = v21;
        goto LABEL_27;
      }
      goto LABEL_22;
    }
    result = PropVariantToUInt64(propvarIn, (ULONGLONG *)&pllRet);
    if ( result >= 0 )
    {
      v19 = a3;
      v18 = pllRet;
      v14 = L"%s%I64u%s";
      goto LABEL_11;
    }
LABEL_22:
    *v8 = 0;
    goto LABEL_27;
  }
  result = -2147024774;
LABEL_27:
  if ( a6 )
    *a6 = v8;
  if ( a7 )
    *a7 = v7;
  return result;
}
