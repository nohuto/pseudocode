/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC
 * Callers:
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1801972E0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x18044AB5C (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800454DC (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180045538 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     FreeIDListArrayChild @ 0x180086F14 (FreeIDListArrayChild.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010896C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18017A12C (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x18017C290 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x18018BD58 (IUnknown_GetFolderTargetIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     PathIsEqualOrSubFolderOfKnownFolders @ 0x1802A2784 (PathIsEqualOrSubFolderOfKnownFolders.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x1802C5E1C (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     SHCreateLinksEx @ 0x1802E1780 (SHCreateLinksEx.c)
 *     CreateBrfStgFromIDList @ 0x1803DEA2C (CreateBrfStgFromIDList.c)
 *     CreateBrfStgFromPath @ 0x1803DEAA8 (CreateBrfStgFromPath.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x18044A7C4 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B398 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this)
{
  IUnknown *v1; // rbx
  int v3; // esi
  unsigned __int128 v4; // rax
  struct IDataObject *v5; // rcx
  struct IDataObject *v6; // rcx
  __int64 v8; // r9
  const void *v9; // rcx
  __int64 v10; // r9
  unsigned int HIDACount; // r15d
  const struct _ITEMIDLIST_ABSOLUTE **v12; // r14
  void *v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rcx
  struct IFolderView2 *v16; // rcx
  const struct tagPOINT *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct _IDA *v20; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+68h] [rbp-A0h]
  int v24; // [rsp+6Ch] [rbp-9Ch]
  int v25; // [rsp+70h] [rbp-98h]
  STGMEDIUM v26; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v27[264]; // [rsp+98h] [rbp-70h] BYREF

  v1 = *(IUnknown **)this;
  pv = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(*((IUnknown **)this + 10), (LPITEMIDLIST *)&pv) >= 0 )
    v1 = (IUnknown *)pv;
  v3 = SHGetNameAndFlagsW((LPCITEMIDLIST)v1, 0x8000u, v27, 0x104u, 0LL);
  CoTaskMemFree(pv);
  if ( v3 >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, v27);
    LODWORD(v4) = *((_DWORD *)this + 4);
    if ( (_DWORD)v4 )
    {
      if ( (unsigned int)v4 > 2 )
      {
        if ( (_DWORD)v4 == 3 )
        {
          HIDACount = 0;
          v12 = 0LL;
          if ( *((_DWORD *)this + 5) )
          {
            HIDACount = DataObj_GetHIDACount(*((struct IDataObject **)this + 8));
            v4 = HIDACount * (unsigned __int128)8u;
            v20 = 0LL;
            if ( is_mul_ok(HIDACount, 8uLL) )
            {
              CTCoAllocPolicy::Alloc(v13, 1, 8LL * HIDACount, (void **)&v20);
              v12 = (const struct _ITEMIDLIST_ABSOLUTE **)v20;
            }
          }
          v14 = *((_DWORD *)this + 11) && (*((_BYTE *)this + 48) & 4) == 0;
          if ( (unsigned int)PathIsEqualOrSubFolderOfKnownFolders(v27, *((_QWORD *)&v4 + 1), &off_1805B17E0, 6LL) )
            v14 |= 8u;
          v15 = *((_QWORD *)this + 9);
          if ( v15 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 312LL))(v15, 0LL);
          v3 = SHCreateLinksEx(*((HWND *)this + 1), v14, (__int64)v12, HIDACount);
          if ( v12 )
          {
            v16 = (struct IFolderView2 *)*((_QWORD *)this + 9);
            if ( v16 )
            {
              if ( *((_DWORD *)this + 8) )
                v17 = (const struct tagPOINT *)((char *)this + 36);
              else
                v17 = 0LL;
              PositionItemsFull(v16, v12, HIDACount, *((struct IDataObject **)this + 8), v17);
            }
            FreeIDListArrayChild((LPVOID *)v12, HIDACount);
          }
          v18 = *((_QWORD *)this + 9);
          if ( v18 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 312LL))(v18, 1LL);
        }
        else if ( (unsigned int)(v4 - 9) <= 1 )
        {
          if ( (unsigned int)_IsBriefcaseTarget(*((struct IShellFolder **)this + 10)) )
          {
            if ( (int)CreateBrfStgFromPath(v27, *((_QWORD *)this + 1), &pv) >= 0 )
            {
              v8 = 0LL;
              if ( *((_DWORD *)this + 4) == 10 )
                v8 = 2LL;
              v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)pv + 32LL))(
                     pv,
                     *((_QWORD *)this + 8),
                     0LL,
                     v8,
                     *((_QWORD *)this + 1));
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
            }
          }
          else if ( SHGetItemArrayFromDataObj(*((struct IDataObject **)this + 8), &v26, &v20) >= 0 )
          {
            v3 = SHILClone(
                   (const struct _ITEMIDLIST_RELATIVE *)((char *)v20 + v20->aoffset[0]),
                   (struct _ITEMIDLIST_RELATIVE **)&v20);
            if ( v3 >= 0 )
            {
              if ( (int)CreateBrfStgFromIDList(v20, *((_QWORD *)this + 1), &pv) >= 0 )
              {
                v10 = 0LL;
                if ( *((_DWORD *)this + 4) == 10 )
                  v10 = 2LL;
                v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)pv + 32LL))(
                       pv,
                       *((_QWORD *)this + 8),
                       v27,
                       v10,
                       *((_QWORD *)this + 1));
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              CoTaskMemFree(v20);
            }
            ReleaseStgMediumHGLOBAL(v9, &v26);
          }
        }
      }
      else if ( *((_DWORD *)this + 6) )
      {
        CFSDropTargetHelper::_MoveCopyHIDA(this);
      }
      else
      {
        v19 = *((_QWORD *)this + 8);
        v26.tymed = 0;
        v22[1] = 0LL;
        v24 = -1;
        v26.hBitmap = 0LL;
        v26.pUnkForRelease = 0LL;
        LOWORD(v22[0]) = 15;
        v23 = 1;
        v25 = 1;
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *, STGMEDIUM *))(*(_QWORD *)v19 + 24LL))(v19, v22, &v26);
        if ( v3 < 0 )
          goto LABEL_11;
        CFSDropTargetHelper::_MoveCopyHDROP(this, (HDROP)v26.hBitmap);
        ReleaseStgMedium(&v26);
      }
    }
    if ( v3 >= 0 && *((_DWORD *)this + 13) )
    {
      v5 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(pv) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v5, (unsigned __int16)word_1806BA900, &pv, 4uLL);
      v6 = (struct IDataObject *)*((_QWORD *)this + 8);
      LODWORD(pv) = *((_DWORD *)this + 13);
      DataObj_SetBlob(v6, (unsigned __int16)word_1806BA8EE, &pv, 4uLL);
    }
  }
LABEL_11:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)v3;
}
