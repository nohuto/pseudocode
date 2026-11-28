/*
 * XREFs of ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B398
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180151DF4 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x1801521F4 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DragQueryInfo @ 0x180261EE0 (DragQueryInfo.c)
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18044B0D4 (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18044B6B8 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x18044B89C (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 */

void __fastcall CFSDropTargetHelper::_MoveCopyHDROP(CFSDropTargetHelper *this, HDROP hMem)
{
  int v4; // ebx
  unsigned int v5; // r8d
  const WCHAR *v6; // rax
  bool v7; // zf
  const unsigned __int16 *v8; // r15
  FILEOP_FLAGS fFlags; // cx
  int DestNames; // eax
  unsigned __int16 *v11; // rsi
  UINT v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int hdsa; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+44h] [rbp-BCh]
  __int128 pszPathIn; // [rsp+4Ch] [rbp-B4h]
  int v19; // [rsp+5Ch] [rbp-A4h]
  struct _SHFILEOPSTRUCTW v20; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v21[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B4h] [rbp-4Ch]
  int v23; // [rsp+CCh] [rbp-34h]
  __int64 v24; // [rsp+F8h] [rbp-8h]
  LPVOID pv[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v26[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+330h] [rbp+230h] BYREF

  v16 = 32;
  v17 = 0LL;
  pszPathIn = 0uLL;
  v19 = 0;
  v4 = 0;
  if ( (unsigned int)DragQueryInfo(hMem, (__int64)&v16) )
  {
    memset_0(v26, 0, 0x20AuLL);
    SHGetNameAndFlagsW(*(LPCITEMIDLIST *)this, 0x8000u, v26, 0x104u, 0LL);
    if ( *((_DWORD *)this + 4) != 1 )
    {
      if ( *((_DWORD *)this + 4) != 2 )
      {
LABEL_32:
        CoTaskMemFree(*(LPVOID *)((char *)&pszPathIn + 4));
        return;
      }
      if ( *((_DWORD *)this + 7) && *((_QWORD *)this + 9) )
      {
        CFSDropTargetHelper::_MoveSelectIcons((struct IDataObject **)this, 0LL, 0LL, 0, 0LL, 0LL, hMem);
        goto LABEL_32;
      }
    }
    memset_0(pszPathOut, 0, 0x208uLL);
    v6 = _RootSpecialCasePath(*(PCWSTR *)((char *)&pszPathIn + 4), pszPathOut, v5, v26, hdsa);
    v7 = *((_DWORD *)this + 4) == 1;
    v8 = v6;
    v20.hwnd = (HWND)*((_QWORD *)this + 1);
    v20.pFrom = v6;
    v20.pTo = v26;
    v20.wFunc = v7 + 1;
    fFlags = 608;
    v20.fFlags = 608;
    memset(&v20.fAnyOperationsAborted, 0, 20);
    if ( !*((_DWORD *)this + 7) )
    {
      if ( *((_DWORD *)this + 4) != 1
        || !(unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder((struct IDataObject **)this) )
      {
LABEL_12:
        DestNames = CFSDropTargetHelper::_GetDestNames(this, v26, (unsigned __int16 **)pv);
        if ( DestNames < 0 )
        {
          if ( DestNames == -2147024773 )
          {
            memset_0(v21, 0, 0x68uLL);
            v14 = *((_QWORD *)this + 1);
            LOBYTE(v4) = *((_DWORD *)this + 4) != 2;
            v21[0] = 104;
            v23 = 1;
            v21[3] = v4 + 1;
            v22 = STCONFIRM_DEST_PATH_TOO_LONG;
            v24 = v14;
            STORAGE_SHConfirmOperation(v21, pv, 0LL);
          }
        }
        else
        {
          v11 = (unsigned __int16 *)pv[0];
          if ( pv[0] )
          {
            v20.pTo = (PCZZWSTR)pv[0];
            v20.fFlags = v20.fFlags & 0xFFBE | 1;
          }
          v12 = dword_1806C0B20;
          if ( !dword_1806C0B20 )
          {
            v12 = RegisterClipboardFormatW(L"FileOpFlags");
            dword_1806C0B20 = v12;
          }
          v20.fFlags = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v12, v20.fFlags);
          if ( !STORAGE_SHFileOperation(&v20) && !v20.fAnyOperationsAborted )
          {
            if ( *((_DWORD *)this + 5) )
            {
              v13 = *((_QWORD *)this + 9);
              if ( v13 )
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 312LL))(v13, 0LL);
            }
            SHChangeNotify(0, 0x1000u, 0LL, 0LL);
            if ( *((_DWORD *)this + 5) && *((_QWORD *)this + 9) )
            {
              CFSDropTargetHelper::_MoveSelectIcons(
                (struct IDataObject **)this,
                0LL,
                0LL,
                0,
                (HDSA)v20.hNameMappings,
                v11,
                hMem);
              (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
            }
          }
          if ( v20.hNameMappings )
            STORAGE_SHFreeNameMappings(v20.hNameMappings);
          if ( v11 )
          {
            CoTaskMemFree(v11);
            if ( *((_DWORD *)this + 4) == 2 )
              CFSDropTargetHelper::s_CheckRestoredFiles(v8);
          }
        }
        goto LABEL_32;
      }
      fFlags = v20.fFlags;
    }
    v20.fFlags = fFlags | 8;
    goto LABEL_12;
  }
}
