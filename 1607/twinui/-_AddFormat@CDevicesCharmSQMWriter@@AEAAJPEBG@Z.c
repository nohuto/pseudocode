/*
 * XREFs of ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1804E37B4
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804E3844 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z @ 0x1804E3A0C (-_GetSupportedFormats@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@_N@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CDevicesCharmSQMWriter::_AddFormat(CDevicesCharmSQMWriter *this, size_t *a2)
{
  unsigned __int16 *v2; // rdi
  int v4; // ebx
  bool v5; // si

  v2 = (unsigned __int16 *)((char *)this + 112);
  v4 = 0;
  v5 = *((_WORD *)this + 56) != 0;
  if ( !wcsstr((const wchar_t *)this + 56, (const wchar_t *)a2) )
  {
    if ( !v5 )
      return (unsigned int)StringCchCatW(v2, 128LL, a2);
    v4 = StringCchCatW(v2, 128LL, (size_t *)L";");
    if ( v4 >= 0 )
      return (unsigned int)StringCchCatW(v2, 128LL, a2);
  }
  return (unsigned int)v4;
}
