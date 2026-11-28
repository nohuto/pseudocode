/*
 * XREFs of ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804731A8
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180472D50 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UEAAJKH@Z @ 0x1804736A0 (-SetForeground@CStackComposer@@UEAAJKH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     SHGetStockIconInfo @ 0x1800E96D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RenderIcon(SHSTOCKICONID siid, LPCWSTR pszPath, HDC a3, struct tagSIZE a4)
{
  int iSysImageIndex; // esi
  LONG cx; // ebx
  HRESULT v8; // edi
  void *ppvObj; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  HDC v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  LONG v17; // [rsp+68h] [rbp-98h]
  LONG cy; // [rsp+6Ch] [rbp-94h]
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  int v21; // [rsp+80h] [rbp-80h]
  SHSTOCKICONINFO psii; // [rsp+A0h] [rbp-60h] BYREF
  SHFILEINFOW psfi; // [rsp+2C0h] [rbp+1C0h] BYREF

  iSysImageIndex = -1;
  cx = a4.cx;
  v11 = a4;
  if ( siid )
  {
    memset_0(&psii.hIcon, 0, 0x218uLL);
    psii.cbSize = 544;
    v8 = SHGetStockIconInfo(siid, 0x4000u, &psii);
    if ( v8 < 0 )
      return (unsigned int)v8;
    iSysImageIndex = psii.iSysImageIndex;
  }
  else if ( *pszPath )
  {
    v8 = -2147467259;
    if ( !SHGetFileInfoW_0(pszPath, 0, &psfi, a4.cx, 0x4000u) )
      return (unsigned int)v8;
    v8 = 0;
    iSysImageIndex = psfi.iIcon & 0xFFFFFF;
  }
  else
  {
    v8 = 0;
  }
  if ( iSysImageIndex != -1 )
  {
    ppvObj = 0LL;
    v8 = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
    if ( v8 >= 0 )
    {
      memset_0(v13, 0, 0x50uLL);
      cy = v11.cy;
      v19 = -16777216;
      v20 = -16777216;
      v12 = 88;
      v14 = iSysImageIndex;
      v15 = a3;
      v16 = 0LL;
      v17 = cx;
      v21 = 1;
      v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObj + 64LL))(ppvObj, &v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvObj);
  }
  return (unsigned int)v8;
}
