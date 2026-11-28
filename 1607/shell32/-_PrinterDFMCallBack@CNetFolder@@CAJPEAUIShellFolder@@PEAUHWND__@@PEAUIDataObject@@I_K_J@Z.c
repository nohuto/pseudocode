/*
 * XREFs of ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D63B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z @ 0x180191128 (-_IsPrintShare@CNetFolder@@CAHPEBUIDNETRESOURCE@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x18027C4F0 (SHInvokePrinterCommandW.c)
 */

__int64 __fastcall CNetFolder::_PrinterDFMCallBack(
        IShellFolder *psf,
        HWND hwnd,
        IDataObject *pdtobj,
        UINT uMsg,
        WPARAM wParam,
        char *lParam)
{
  unsigned int v6; // ebx
  UINT v8; // esi
  const struct IDNETRESOURCE *v9; // rcx
  struct _IDA *v10; // r14
  BOOL fModal; // ebp
  UINT cidl; // eax
  UINT v13; // edi
  const struct IDNETRESOURCE *v14; // rcx
  struct _IDA *v16; // [rsp+30h] [rbp-278h] BYREF
  struct tagSTGMEDIUM v17; // [rsp+38h] [rbp-270h] BYREF
  WCHAR Buf1[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = 0;
  if ( uMsg == 1 )
    return 1;
  v8 = 2;
  switch ( uMsg )
  {
    case 2u:
      if ( SHGetItemArrayFromDataObj(pdtobj, &v17, &v16) >= 0 )
      {
        if ( wParam == 15 || wParam == 25 )
        {
          v10 = v16;
          fModal = 0;
          if ( wParam == 25 )
            v8 = 5;
          else
            LOBYTE(fModal) = v16->cidl > 1;
          cidl = v16->cidl;
          v13 = 0;
          if ( v16->cidl )
          {
            do
            {
              v14 = 0LL;
              if ( v13 == -1 || v13 < cidl )
                v14 = (const struct IDNETRESOURCE *)((char *)v10 + *(&v10[1].cidl + v13));
              if ( CNetFolder::_IsPrintShare(v14) )
              {
                CNetFolder::_CopyResName(v9, Buf1);
                SHInvokePrinterCommandW(hwnd, v8, Buf1, 0LL, fModal);
              }
              cidl = v10->cidl;
              ++v13;
            }
            while ( v13 < v10->cidl );
          }
        }
        else
        {
          v6 = 1;
        }
        ReleaseStgMediumHGLOBAL(v9, &v17);
      }
      break;
    case 5u:
      goto LABEL_15;
    case 9u:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805D7710,
                             uMsg,
                             (CHAR *)wParam,
                             lParam,
                             (const struct ICIVERBTOIDMAP *)&stru_1805D7710);
    case 0xAu:
      if ( pdtobj )
      {
        CDefFolderMenu_MergeMenu(g_hinst, 0xE9u, 0, (__int64)lParam);
        if ( (wParam & 0x20) == 0 )
          SetMenuDefaultItem(*(HMENU *)lParam, 0, 0x400u);
      }
      break;
    case 0xBu:
LABEL_15:
      v6 = HandleStandardDFM(
             (HINSTANCE)&stru_1805D7710,
             uMsg,
             (CHAR *)wParam,
             lParam,
             (const struct ICIVERBTOIDMAP *)&stru_1805D7710);
      if ( v6 == 1 )
      {
        v6 = -2147467259;
        if ( (unsigned int)(unsigned __int16)wParam - 65531 <= 1 )
          return 1;
      }
      return v6;
    case 0xDu:
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805D7710,
                             uMsg,
                             (CHAR *)wParam,
                             lParam,
                             (const struct ICIVERBTOIDMAP *)&stru_1805D7710);
    default:
      if ( uMsg <= 0xE || uMsg > 0x10 )
        return (unsigned int)-2147467263;
      goto LABEL_15;
  }
  return v6;
}
