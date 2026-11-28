/*
 * XREFs of ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1803FAEBC
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1803FAFB4 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x1803FB174 (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_AddFormat(CDevicesCharmSQMWriter *this, const wchar_t *pszFormat)
{
  wchar_t v2; // di
  wchar_t *szFormats; // rbx
  __int64 v5; // rcx
  wchar_t *v6; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  char *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  signed __int64 v12; // r10
  __int16 v13; // dx

  v2 = this->_szFormats[0];
  szFormats = this->_szFormats;
  if ( wcsstr(this->_szFormats, pszFormat) )
    return 0LL;
  if ( !v2 )
    return StringCchCatW(szFormats, 0x80uLL, pszFormat);
  v5 = 128LL;
  v6 = szFormats;
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v5;
  }
  while ( v5 );
  result = 2147942487LL;
  if ( v5 )
  {
    result = 0LL;
    v8 = 128 - v5;
  }
  else
  {
    v8 = 0LL;
  }
  if ( (int)result >= 0 )
  {
    v9 = (char *)&szFormats[v8];
    result = 0LL;
    v10 = 128 - v8;
    if ( v8 == 128 )
      goto LABEL_17;
    v11 = 2147483646LL;
    v12 = (char *)L";" - v9;
    while ( v11 )
    {
      v13 = *(_WORD *)&v9[v12];
      if ( !v13 )
        break;
      *(_WORD *)v9 = v13;
      --v11;
      v9 += 2;
      if ( !--v10 )
        goto LABEL_17;
    }
    if ( !v10 )
    {
LABEL_17:
      v9 -= 2;
      result = 2147942522LL;
    }
    *(_WORD *)v9 = 0;
    if ( (int)result >= 0 )
      return StringCchCatW(szFormats, 0x80uLL, pszFormat);
  }
  return result;
}
