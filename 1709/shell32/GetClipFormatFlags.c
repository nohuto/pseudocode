/*
 * XREFs of GetClipFormatFlags @ 0x1803BD72C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803D9C10 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFB80 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 */

__int64 __fastcall GetClipFormatFlags(struct IDataObject *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r12d
  unsigned int i; // r14d
  __int16 v8; // cx
  int DWORD; // eax
  __int16 v10; // ax
  __int16 v11; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  _DWORD *v13; // rax
  STGMEDIUM v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+60h] [rbp-A0h]
  int v20; // [rsp+64h] [rbp-9Ch]
  int v21; // [rsp+68h] [rbp-98h]
  unsigned int v22[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v23[4]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv[255]; // [rsp+88h] [rbp-78h]

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))a1->lpVtbl->EnumFormatEtc)(a1, 1LL, &v16) >= 0 )
    {
      do
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, unsigned int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               64LL,
               v23,
               v22);
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v22[0]; ++i )
          {
            v8 = v23[16 * i];
            if ( v8 == 15 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 1u;
            if ( v8 == word_1805EF21E && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 2u;
            if ( v8 == word_1805EF214 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 4u;
            if ( v8 == word_1805EF23A && ((__int64)pv[4 * i + 2] & 8) != 0 )
              *a2 |= 0x400u;
            if ( v8 == word_1805EF216 && ((__int64)pv[4 * i + 2] & 0xD) != 0 )
              *a2 |= 8u;
            if ( v8 == word_1805EF218 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x10u;
            if ( v8 == word_1805EF22A && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x100u;
            if ( v8 == word_1805EF22C && ((__int64)pv[4 * i + 2] & 1) != 0 )
            {
              DWORD = DataObj_GetDWORD(a1, word_1805EF22C, 0);
              *a3 = DWORD;
              if ( DWORD )
                *a2 |= 0x200u;
            }
            v10 = v23[16 * i];
            if ( v10 == word_1805EF24A || v10 == word_1805EF24C )
              *a2 |= 0x800u;
            CoTaskMemFree(pv[4 * i]);
          }
        }
      }
      while ( !v6 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v11 = word_1805EF218;
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0LL;
        v11 = word_1805EF22A;
      }
      v18 = 0LL;
      v20 = -1;
      v15.tymed = 0;
      v17 = v11;
      v15.hBitmap = 0LL;
      v15.pUnkForRelease = 0LL;
      lpVtbl = a1->lpVtbl;
      v19 = 1;
      v21 = 1;
      if ( !((unsigned int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v17, &v15) )
      {
        v13 = GlobalLock(v15.hBitmap);
        if ( v13 )
        {
          if ( *v13 && (v13[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(v15.hBitmap);
        }
        ReleaseStgMedium(&v15);
      }
    }
  }
  return 0LL;
}
