/*
 * XREFs of ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1802C9828
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C6B90 (-DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C7040 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x1802C8070 (-MakeConnectionThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetNetResource @ 0x1802835E0 (SHGetNetResource.c)
 *     SHNetConnectionDialog @ 0x180283750 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _MakeConnection(struct IDataObject *a1, int a2)
{
  unsigned int v2; // esi
  struct IDataObjectVtbl *lpVtbl; // rax
  HLOCAL v5; // rbx
  unsigned int v6; // edi
  unsigned int v7; // ebp
  int v8; // r8d
  BOOL SecuritySet; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+34h] [rbp-44h]
  int v14; // [rsp+38h] [rbp-40h]
  STGMEDIUM v15; // [rsp+40h] [rbp-38h] BYREF

  v13 = -1;
  v2 = 0;
  v11 = 0LL;
  LOWORD(SecuritySet) = word_180707A24;
  lpVtbl = a1->lpVtbl;
  v12 = 1;
  v14 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, BOOL *, STGMEDIUM *))lpVtbl->GetData)(a1, &SecuritySet, &v15) >= 0 )
  {
    v5 = LocalAlloc(0x40u, 0x400uLL);
    if ( v5 )
    {
      v6 = 0;
      v7 = SHGetNetResource(v15.hBitmap, 0xFFFFFFFF, 0LL, 0);
      if ( v7 )
      {
        do
        {
          if ( (unsigned int)SHGetNetResource(v15.hBitmap, v6, (__int64)v5, 0x400u) )
          {
            if ( (*((_BYTE *)v5 + 12) & 1) != 0 )
            {
              v8 = *((_DWORD *)v5 + 1);
              if ( (v8 & 2) == 0 )
              {
                v2 = 1;
                if ( !a2 )
                  break;
                SHNetConnectionDialog(0LL, *((_QWORD *)v5 + 3), v8);
                SHChangeNotify(0, 0x1000u, 0LL, 0LL);
              }
            }
          }
          ++v6;
        }
        while ( v6 < v7 );
      }
      LocalFree(v5);
    }
    ReleaseStgMedium(&v15);
  }
  return v2;
}
