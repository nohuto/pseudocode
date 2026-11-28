/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC
 * Callers:
 *     ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180294EE0 (-Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802F5F00 (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1803A15FC (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z @ 0x1803A2D24 (-_AppendExtension@CPickerController@@IEAAJPEBG0PEAPEAG@Z.c)
 *     ?_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z @ 0x1803FAEBC (-_AddFormat@CDevicesCharmSQMWriter@@AEAAJPEBG@Z.c)
 *     ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18040D008 (-_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x18043983C (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043FE48 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     EncodeRelativePath @ 0x1804ABC48 (EncodeRelativePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(wchar_t *pszDest, unsigned __int64 cchDest, const wchar_t *pszSrc)
{
  signed int v4; // r9d
  unsigned __int64 v7; // rcx
  wchar_t *i; // rax
  __int64 v9; // r8
  wchar_t *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r10
  char *v13; // rbx
  wchar_t v14; // ax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_18;
  v7 = cchDest;
  for ( i = pszDest; v7; --v7 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
    v9 = cchDest - v7;
  else
LABEL_18:
    v9 = 0LL;
  if ( v4 >= 0 )
  {
    v10 = &pszDest[v9];
    v4 = 0;
    v11 = cchDest - v9;
    if ( cchDest == v9 )
      goto LABEL_19;
    v12 = 2147483646LL;
    v13 = (char *)((char *)pszSrc - (char *)v10);
    do
    {
      if ( !v12 )
        break;
      v14 = *(wchar_t *)((char *)v10 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
    if ( !v11 )
    {
LABEL_19:
      --v10;
      v4 = -2147024774;
    }
    *v10 = 0;
  }
  return (unsigned int)v4;
}
