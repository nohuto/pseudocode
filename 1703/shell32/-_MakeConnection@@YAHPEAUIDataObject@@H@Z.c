/*
 * XREFs of ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1802691C4
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180266650 (-DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180266AE0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x180267AE0 (-MakeConnectionThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     SHGetNetResource @ 0x180234E00 (SHGetNetResource.c)
 *     SHNetConnectionDialog @ 0x180234F80 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _MakeConnection(struct IDataObject *a1, int a2)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned int v4; // esi
  HRESULT (__stdcall *GetData)(IDataObject *, FORMATETC *, STGMEDIUM *); // rax
  HLOCAL v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // ebp
  int v9; // r8d
  __int16 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+34h] [rbp-44h]
  int v15; // [rsp+38h] [rbp-40h]
  STGMEDIUM v16; // [rsp+40h] [rbp-38h] BYREF

  v11 = word_1805EC174;
  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v12 = 0LL;
  v14 = -1;
  GetData = lpVtbl->GetData;
  v13 = 1;
  v15 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))GetData)(a1, &v11, &v16) >= 0 )
  {
    v6 = LocalAlloc(0x40u, 0x400uLL);
    if ( v6 )
    {
      v7 = 0;
      v8 = SHGetNetResource(v16.hBitmap, 0xFFFFFFFF, 0LL, 0);
      if ( v8 )
      {
        do
        {
          if ( (unsigned int)SHGetNetResource(v16.hBitmap, v7, (__int64)v6, 0x400u) )
          {
            if ( (*((_BYTE *)v6 + 12) & 1) != 0 )
            {
              v9 = *((_DWORD *)v6 + 1);
              if ( (v9 & 2) == 0 )
              {
                v4 = 1;
                if ( !a2 )
                  break;
                SHNetConnectionDialog(0LL, *((_QWORD *)v6 + 3), v9);
                SHChangeNotify(0, 0x1000u, 0LL, 0LL);
              }
            }
          }
          ++v7;
        }
        while ( v7 < v8 );
      }
      LocalFree(v6);
    }
    ReleaseStgMedium(&v16);
  }
  return v4;
}
