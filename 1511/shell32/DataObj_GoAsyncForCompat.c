/*
 * XREFs of DataObj_GoAsyncForCompat @ 0x18042E808
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     DragQueryFileAorW @ 0x1800C7C30 (DragQueryFileAorW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall DataObj_GoAsyncForCompat(__int64 *a1)
{
  BOOL v1; // esi
  __int64 v2; // rax
  STGMEDIUM v4; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v5; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B0h]
  int v7; // [rsp+58h] [rbp-A8h]
  int v8; // [rsp+5Ch] [rbp-A4h]
  int v9; // [rsp+60h] [rbp-A0h]
  WCHAR pszFirst[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = -1;
  v1 = 0;
  memset(&v4, 0, sizeof(v4));
  v6 = 0LL;
  v5 = 15;
  v2 = *a1;
  v7 = 1;
  v9 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v2 + 24))(a1, &v5, &v4) >= 0
    && (unsigned int)DragQueryFileAorW(v4.hBitmap, -1, 0LL, 0, 0, 0) == 1
    && (unsigned int)DragQueryFileAorW(v4.hBitmap, 0, (char *)pszFirst, 0x104u, 0, 0) )
  {
    v1 = StrStrIW(pszFirst, L"WS_FTPE\\Notify") != 0LL;
  }
  ReleaseStgMedium(&v4);
  return v1;
}
