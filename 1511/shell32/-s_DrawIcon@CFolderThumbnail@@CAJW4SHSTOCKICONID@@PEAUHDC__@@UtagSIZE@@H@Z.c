/*
 * XREFs of ?s_DrawIcon@CFolderThumbnail@@CAJW4SHSTOCKICONID@@PEAUHDC__@@UtagSIZE@@H@Z @ 0x1804674A8
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180465550 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     GetStockIconIndexAndSystemIL @ 0x180244EA0 (GetStockIconIndexAndSystemIL.c)
 */

__int64 __fastcall CFolderThumbnail::s_DrawIcon(enum SHSTOCKICONID a1, HDC a2, struct tagSIZE a3, int a4)
{
  LONG cx; // ebx
  int v7; // edi
  int StockIconIndexAndSystemIL; // esi
  __int64 v10; // [rsp+20h] [rbp-59h] BYREF
  int v11; // [rsp+28h] [rbp-51h] BYREF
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
  v10 = 0LL;
  StockIconIndexAndSystemIL = GetStockIconIndexAndSystemIL(a1, *(_QWORD *)&a3, &v11, &v10);
  if ( StockIconIndexAndSystemIL >= 0 )
  {
    memset_0(v13, 0, 0x58uLL);
    v19 = -1;
    v15 = 0LL;
    v13[4] = v11 & 0xFFFFFF;
    LOBYTE(v7) = a4 != 0;
    v16 = cx;
    v20 = v7;
    cy = v12.cy;
    v13[0] = 88;
    v14 = a2;
    v18 = -16777216;
    StockIconIndexAndSystemIL = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v10 + 64LL))(v10, v13);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v10);
  return (unsigned int)StockIconIndexAndSystemIL;
}
