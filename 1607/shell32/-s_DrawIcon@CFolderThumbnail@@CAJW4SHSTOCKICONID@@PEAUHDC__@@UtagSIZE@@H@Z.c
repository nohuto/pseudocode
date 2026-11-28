/*
 * XREFs of ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x180488468
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180486250 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetStockIconIndexAndSystemIL @ 0x1802A1AE0 (GetStockIconIndexAndSystemIL.c)
 */

__int64 __fastcall CFolderThumbnail::s_DrawIcon(enum SHSTOCKICONID a1, HDC a2, struct tagSIZE a3, int a4)
{
  LONG cx; // ebx
  int v7; // edi
  int StockIconIndexAndSystemIL; // esi
  int v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  struct tagSIZE v12; // [rsp+30h] [rbp-49h]
  _DWORD v13[6]; // [rsp+40h] [rbp-39h] BYREF
  HDC v14; // [rsp+58h] [rbp-21h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  LONG v16; // [rsp+68h] [rbp-11h]
  LONG cy; // [rsp+6Ch] [rbp-Dh]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  int v20; // [rsp+80h] [rbp+7h]

  cx = a3.cx;
  v12 = a3;
  v7 = 0;
  v11 = 0LL;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a1, *(_QWORD *)&a3, &v10, &v11);
  if ( StockIconIndexAndSystemIL >= 0 )
  {
    memset_0(v13, 0, 0x58uLL);
    v19 = -1;
    v13[4] = v10 & 0xFFFFFF;
    v15 = 0LL;
    LOBYTE(v7) = a4 != 0;
    cy = v12.cy;
    v20 = v7;
    v13[0] = 88;
    v14 = a2;
    v16 = cx;
    v18 = -16777216;
    StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 64LL))(v11, v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)StockIconIndexAndSystemIL;
}
