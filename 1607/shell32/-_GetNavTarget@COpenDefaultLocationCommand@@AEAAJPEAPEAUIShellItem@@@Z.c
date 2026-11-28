/*
 * XREFs of ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18017E4DC
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18017E3F0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x18017E600 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

HRESULT __fastcall COpenDefaultLocationCommand::_GetNavTarget(
        COpenDefaultLocationCommand *this,
        struct IShellItem **a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  int v13; // eax
  int v14; // eax
  int v15; // eax
  const WCHAR *v16; // rcx
  _OWORD v18[5]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR v19; // [rsp+70h] [rbp-D8h]
  _OWORD v20[8]; // [rsp+80h] [rbp-C8h] BYREF
  _OWORD v21[2]; // [rsp+100h] [rbp-48h] BYREF
  int v22; // [rsp+120h] [rbp-28h]

  v18[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  v18[2] = *(_OWORD *)L"-1069-A2D8-08002B30309D}";
  v18[4] = *(_OWORD *)L"B30309D}";
  v18[1] = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}";
  v18[3] = *(_OWORD *)L"D8-08002B30309D}";
  v19 = a20d04fe03aea10[40];
  v5 = *(_OWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v20[0] = *(_OWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v6 = *(_OWORD *)L"-1069-A2D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v20[1] = v5;
  v7 = *(_OWORD *)L"D8-08002B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v20[2] = v6;
  v8 = *(_OWORD *)L"B30309D}\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v20[3] = v7;
  v9 = *(_OWORD *)L"\\::{374DE290-123F-4565-9164-39C4925E467B}";
  v20[4] = v8;
  v10 = *(_OWORD *)L"E290-123F-4565-9164-39C4925E467B}";
  v20[5] = v9;
  v11 = *(_OWORD *)L"164-39C4925E467B}";
  v20[6] = v10;
  v20[7] = *(_OWORD *)L"F-4565-9164-39C4925E467B}";
  v12 = *(_OWORD *)L"925E467B}";
  v13 = *(_DWORD *)L"}";
  v21[0] = v11;
  v21[1] = v12;
  v22 = v13;
  v14 = GetFileExplorerDefaultNavigationTarget(
          v21,
          128LL,
          a3,
          a4,
          *(_QWORD *)L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"0D04FE0-3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"FE0-3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"3AEA-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"-1069-A2D8-08002B30309D}",
          *(_QWORD *)L"9-A2D8-08002B30309D}",
          *(_QWORD *)L"D8-08002B30309D}")
      - 1;
  if ( !v14 )
  {
    v16 = (const WCHAR *)v18;
    return SHCreateItemFromParsingName(v16, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v16 = L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}";
    return SHCreateItemFromParsingName(v16, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  if ( v15 == 1 )
  {
    v16 = (const WCHAR *)v20;
    return SHCreateItemFromParsingName(v16, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  }
  return -2147467259;
}
