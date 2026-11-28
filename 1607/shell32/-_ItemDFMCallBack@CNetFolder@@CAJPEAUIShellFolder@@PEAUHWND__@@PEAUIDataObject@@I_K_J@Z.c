/*
 * XREFs of ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803D5700
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x18006F910 (CDefFolderMenu_MergeMenu.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180184BE0 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHStartNetConnectionDialogW @ 0x180319620 (SHStartNetConnectionDialogW.c)
 */

__int64 __fastcall CNetFolder::_ItemDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        CHAR *a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  const struct IDNETRESOURCE *v9; // rcx
  struct _IDA *v10; // rsi
  UINT v11; // edi
  UINT i; // eax
  unsigned __int16 *v13; // rax
  int v14; // ebp
  struct _IDA *v16; // [rsp+30h] [rbp-258h] BYREF
  struct tagSTGMEDIUM v17; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v18[264]; // [rsp+50h] [rbp-238h] BYREF

  v6 = 0;
  if ( a4 != 1 )
  {
    if ( a4 == 5 || a4 == 9 || a4 == 11 )
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805D7788,
                             a4,
                             a5,
                             (char *)a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805D7788);
    if ( a4 != 12 )
    {
      if ( a4 != 13 && (a4 <= 0xE || a4 > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(
                             (HINSTANCE)&stru_1805D7788,
                             a4,
                             a5,
                             (char *)a6,
                             (const struct ICIVERBTOIDMAP *)&stru_1805D7788);
    }
    if ( a5 != (CHAR *)14 )
      return 1;
    if ( SHGetItemArrayFromDataObj(a3, &v17, &v16) < 0 )
      return v6;
    v10 = v16;
    v11 = 0;
    for ( i = v16->cidl; v11 < v10->cidl; ++v11 )
    {
      v9 = 0LL;
      if ( v11 == -1 || v11 < i )
        v9 = (const struct IDNETRESOURCE *)((char *)v10 + *(&v10[1].cidl + v11));
      if ( *((char *)v9 + 2) < 0 )
      {
        v13 = CNetFolder::_CopyResName(v9, v18);
        SHStartNetConnectionDialogW(a2, v13, 1u);
      }
      i = v10->cidl;
    }
LABEL_30:
    ReleaseStgMediumHGLOBAL(v9, &v17);
    return v6;
  }
  if ( a3 )
  {
    v14 = *(_DWORD *)(a6 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0xE8u, 0, a6);
    if ( SHGetItemArrayFromDataObj(a3, &v17, &v16) >= 0 )
    {
      if ( v16 )
      {
        if ( v16->cidl )
        {
          v9 = (const struct IDNETRESOURCE *)((char *)v16 + v16[1].cidl);
          if ( v9 )
          {
            if ( *((char *)v9 + 2) < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
              EnableMenuItem(*(HMENU *)a6, v14 + 14, 8u);
          }
        }
      }
      goto LABEL_30;
    }
  }
  return v6;
}
