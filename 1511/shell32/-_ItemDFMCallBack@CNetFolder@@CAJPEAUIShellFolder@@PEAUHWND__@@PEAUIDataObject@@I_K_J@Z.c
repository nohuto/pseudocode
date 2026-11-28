/*
 * XREFs of ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180331C40
 * Callers:
 *     <none>
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x1800B936C (SHGetItemArrayFromDataObj.c)
 *     CDefFolderMenu_MergeMenu @ 0x1800C4D50 (CDefFolderMenu_MergeMenu.c)
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHStartNetConnectionDialogW @ 0x1802838C0 (SHStartNetConnectionDialogW.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180330A28 (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     IDA_GetIDListPtr @ 0x1804F793C (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CNetFolder::_ItemDFMCallBack(
        struct IShellFolder *a1,
        HWND a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int64 a5,
        __int64 a6)
{
  unsigned int v6; // ebx
  __int64 v9; // rcx
  unsigned int *v10; // rsi
  unsigned int i; // edi
  __int64 IDListPtr; // rax
  unsigned __int16 *v13; // rax
  int v14; // ebp
  __int64 v15; // rax
  unsigned int *v17; // [rsp+30h] [rbp-258h] BYREF
  STGMEDIUM v18; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v19[264]; // [rsp+50h] [rbp-238h] BYREF

  v6 = 0;
  if ( a4 != 1 )
  {
    if ( a4 == 5 || a4 == 9 || a4 == 11 )
      return (unsigned int)HandleStandardDFM(&off_1806887A8, a4, a5, a6, &off_1806887A8);
    if ( a4 != 12 )
    {
      if ( a4 != 13 && (a4 <= 0xE || a4 > 0x10) )
        return (unsigned int)-2147467263;
      return (unsigned int)HandleStandardDFM(&off_1806887A8, a4, a5, a6, &off_1806887A8);
    }
    if ( a5 != 14 )
      return 1;
    if ( (int)SHGetItemArrayFromDataObj((__int64)a3, (__int64)&v18, (__int64)&v17) < 0 )
      return v6;
    v10 = v17;
    for ( i = 0; i < *v10; ++i )
    {
      IDListPtr = IDA_GetIDListPtr(v10, i);
      if ( *(char *)(IDListPtr + 2) < 0 )
      {
        v13 = CNetFolder::_CopyResName((const struct IDNETRESOURCE *)IDListPtr, v19);
        SHStartNetConnectionDialogW(a2, v13, 1u);
      }
    }
LABEL_25:
    ReleaseStgMediumHGLOBAL(v9, &v18);
    return v6;
  }
  if ( a3 )
  {
    v14 = *(_DWORD *)(a6 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 232, 0, a6);
    if ( (int)SHGetItemArrayFromDataObj((__int64)a3, (__int64)&v18, (__int64)&v17) >= 0 )
    {
      v15 = IDA_GetIDListPtr(v17, 0LL);
      if ( v15 && *(char *)(v15 + 2) < 0 && !SHRestricted(REST_NONETCONNECTDISCONNECT) )
        EnableMenuItem(*(HMENU *)a6, v14 + 14, 8u);
      goto LABEL_25;
    }
  }
  return v6;
}
