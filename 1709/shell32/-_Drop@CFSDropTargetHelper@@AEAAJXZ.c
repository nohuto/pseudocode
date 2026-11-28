/*
 * XREFs of ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803BB0E4
 * Callers:
 *     ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1803BA1DC (-SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1803BD6D0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002D2BC (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     FreeIDListArrayChild @ 0x180087104 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BCE9C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801EB59C (IUnknown_GetFolderTargetIDList.c)
 *     SHCreateLinksEx @ 0x1801FC560 (SHCreateLinksEx.c)
 *     ?DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z @ 0x180216F08 (-DataObj_GetHIDACount@@YAIPEAUIDataObject@@@Z.c)
 *     ?PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803B9D98 (-PositionItemsFull@@YAXPEAUIFolderView2@@PEAPEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIDataObject@@PEBUtagP.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1803BC290 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1803BC5A8 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Drop(CFSDropTargetHelper *this)
{
  const ITEMIDLIST *v1; // rbx
  CFSDropTargetHelper *v2; // rdi
  IUnknown *v3; // rcx
  int v4; // r15d
  int v5; // r14d
  unsigned int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE **v7; // rbx
  unsigned __int64 HIDACount; // r12
  void *v9; // rcx
  int v10; // r13d
  __int64 v11; // r14
  unsigned int v12; // r14d
  __int64 v13; // rcx
  struct IFolderView2 *v14; // rcx
  const struct tagPOINT *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct IDataObject *v18; // rcx
  struct IDataObject *v19; // rcx
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  STGMEDIUM v23; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  int v28; // [rsp+80h] [rbp-80h]
  WCHAR String1[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String2[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v1 = *(const ITEMIDLIST **)this;
  v2 = this;
  v3 = (IUnknown *)*((_QWORD *)this + 10);
  v4 = 0;
  pv = 0LL;
  if ( (int)IUnknown_GetFolderTargetIDList(v3, (LPITEMIDLIST *)&pv) >= 0 )
    v1 = (const ITEMIDLIST *)pv;
  v5 = SHGetNameAndFlagsW(v1, 0x8000u, String1, 0x104u, 0LL);
  CoTaskMemFree(pv);
  if ( v5 >= 0 )
  {
    STORAGE_SHCreateDirectory(0LL, String1);
    v6 = *((_DWORD *)v2 + 4);
    if ( v6 )
    {
      if ( v6 <= 2 )
      {
        if ( *((_DWORD *)v2 + 6) )
        {
          CFSDropTargetHelper::_MoveCopyHIDA(v2);
        }
        else
        {
          v17 = *((_QWORD *)v2 + 8);
          v23.tymed = 0;
          v23.hBitmap = 0LL;
          v23.pUnkForRelease = 0LL;
          v25 = 0LL;
          v24 = 15;
          v26 = 1;
          v27 = -1;
          v28 = 1;
          v5 = (*(__int64 (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v17 + 24LL))(v17, &v24, &v23);
          if ( v5 < 0 )
            goto LABEL_38;
          CFSDropTargetHelper::_MoveCopyHDROP(v2, (HDROP)v23.hBitmap);
          ReleaseStgMedium(&v23);
        }
      }
      else if ( v6 == 3 )
      {
        v7 = 0LL;
        LODWORD(HIDACount) = 0;
        if ( *((_DWORD *)v2 + 5) )
        {
          HIDACount = (unsigned int)DataObj_GetHIDACount(*((struct IDataObject **)v2 + 8));
          pv = 0LL;
          if ( is_mul_ok(HIDACount, 8uLL) )
          {
            CTCoAllocPolicy::Alloc(v9, 1, 8 * HIDACount, &pv);
            v7 = (const struct _ITEMIDLIST_ABSOLUTE **)pv;
          }
        }
        if ( !*((_DWORD *)v2 + 11) || (v10 = 1, (*((_BYTE *)v2 + 48) & 4) != 0) )
          v10 = 0;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= 6 )
            break;
          if ( (int)SHGetFolderPathEx(*(&off_180501310 + v11), 0x4000LL, 0LL, String2, 260) >= 0
            && (PathComparePaths(String2, String1) & 0xA) != 0 )
          {
            v4 = 1;
          }
          v11 = (unsigned int)(v11 + 1);
        }
        while ( !v4 );
        v2 = this;
        v12 = v10 | 8;
        v13 = *((_QWORD *)this + 9);
        if ( !v4 )
          v12 = v10;
        if ( v13 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 312LL))(v13, 0LL);
        v5 = SHCreateLinksEx(
               *((HWND *)this + 1),
               0LL,
               (char *)String1,
               *((struct IDataObject **)this + 8),
               v12,
               (__int64)v7,
               HIDACount);
        if ( v7 )
        {
          v14 = (struct IFolderView2 *)*((_QWORD *)this + 9);
          if ( v14 )
          {
            v15 = (const struct tagPOINT *)((char *)this + 36);
            if ( !*((_DWORD *)this + 8) )
              v15 = 0LL;
            PositionItemsFull(v14, v7, HIDACount, *((struct IDataObject **)this + 8), v15);
          }
          FreeIDListArrayChild((LPVOID *)v7, HIDACount);
        }
        v16 = *((_QWORD *)this + 9);
        if ( v16 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 312LL))(v16, 1LL);
      }
    }
    if ( v5 >= 0 && *((_DWORD *)v2 + 13) )
    {
      v18 = (struct IDataObject *)*((_QWORD *)v2 + 8);
      LODWORD(pv) = *((_DWORD *)v2 + 13);
      DataObj_SetBlob(v18, word_1805EF240, &pv, 4uLL);
      v19 = (struct IDataObject *)*((_QWORD *)v2 + 8);
      LODWORD(pv) = *((_DWORD *)v2 + 13);
      DataObj_SetBlob(v19, word_1805EF22E, &pv, 4uLL);
    }
  }
LABEL_38:
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  return (unsigned int)v5;
}
