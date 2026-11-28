/*
 * XREFs of ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058
 * Callers:
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?GetIcon@CFileExtension@@UEAAJKPEAH@Z @ 0x180369640 (-GetIcon@CFileExtension@@UEAAJKPEAH@Z.c)
 * Callees:
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800C6DC0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x18010FF4C (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ?_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z @ 0x18014EF68 (-_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z.c)
 *     ?FileIconIndexFromAttributes@@YAHG_N@Z @ 0x18014F4A0 (-FileIconIndexFromAttributes@@YAHG_N@Z.c)
 *     ?GetGILFromFileAttributes@@YAXK_NPEAI@Z @ 0x18014F9E0 (-GetGILFromFileAttributes@@YAXK_NPEAI@Z.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x18014FBFC (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::_EnsureIconIndex(
        CFileExtension *this,
        int a2,
        int a3,
        bool a4,
        unsigned __int16 a5,
        int *a6)
{
  unsigned __int16 v7; // r14
  int IconLocation; // esi
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int v14; // eax
  const unsigned __int16 *v15; // r8
  int v16; // eax
  bool v17; // bl
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // r8d
  const unsigned __int16 *v23; // r9
  unsigned int v24; // ecx
  int v25; // ebx
  int StockImageIndex; // eax
  int v27; // eax
  int v28; // r8d
  const unsigned __int16 *v29; // r9
  bool v31; // [rsp+20h] [rbp-20h] BYREF
  UINT uIconFlags; // [rsp+24h] [rbp-1Ch] BYREF
  int *v33; // [rsp+28h] [rbp-18h]
  LPCWSTR lpString1; // [rsp+30h] [rbp-10h] BYREF

  v7 = a5;
  v33 = a6;
  if ( !IsEncryptedFileOverlayEnabled() )
    v7 = a5 & 0xBFFF;
  IconLocation = 0;
  if ( (a5 & 0x4000) == 0 && *((_DWORD *)this + 138) == -1 )
  {
    if ( !*((_WORD *)this + 12) )
    {
      (*(void (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v12 = FileIconIndexFromAttributes(v7, 0);
      *((_DWORD *)this + 138) = _LookupFileClassInt(v13, v12) - 1;
    }
    if ( *((_DWORD *)this + 138) == -1 && a2 )
    {
      (*(void (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v14 = FileIconIndexFromAttributes(v7, 1);
      v16 = _LookupFileClassInt(v15, v14) - 2;
      if ( v16 == -1 )
      {
        IconLocation = -2147483638;
      }
      else if ( v16 >= 0 )
      {
        *((_DWORD *)this + 138) = v16;
      }
    }
  }
  if ( IconLocation >= 0
    && *((_DWORD *)this + 138) == -1
    && ((*((_DWORD *)this + 137) & 0x1000) == 0 || (v7 & 0x1000) != 0) )
  {
    IconLocation = CFileExtension::_GetIconLocation(this, &lpString1, a3);
    if ( IconLocation < 0 )
    {
      StockImageIndex = Shell_GetStockImageIndex(a3 != 0 ? 3 : 0);
      *((_DWORD *)this + 137) |= 0x2000u;
      *((_DWORD *)this + 138) = StockImageIndex;
      IconLocation = 0;
      goto LABEL_43;
    }
    if ( lstrcmpW(lpString1, L"%1") && lstrcmpW(lpString1, L"\"%1\"") )
    {
      IconLocation = IsIconResourcePath(lpString1, &v31);
      if ( IconLocation >= 0 )
      {
        v17 = v31;
        if ( v31 )
        {
          uIconFlags = (*((_DWORD *)this + 137) >> 13) & 1;
        }
        else
        {
          *((_DWORD *)this + 137) |= 0x4000u;
          uIconFlags = 40;
        }
        GetGILFromFileAttributes(v7, a4, &uIconFlags);
        v18 = v17 ? PathParseIconLocationW((LPWSTR)lpString1) : 0;
        if ( a2 )
        {
          v19 = LookupBackIconIndex((unsigned __int16 *)lpString1, v18, uIconFlags);
          v20 = *(_QWORD *)this;
          *((_DWORD *)this + 138) = v19;
          if ( v19 == -1 )
            IconLocation = -2147483638;
          (*(void (__fastcall **)(CFileExtension *))(v20 + 16))(this);
          v21 = FileIconIndexFromAttributes(v7, 1);
          _SetFileClassInt(v23, v21, v22);
        }
        else
        {
          *((_DWORD *)this + 138) = Shell_GetCachedImageIndexW(lpString1, v18, uIconFlags);
        }
        if ( *((_DWORD *)this + 138) != -1 )
          goto LABEL_41;
      }
      v24 = (*((_DWORD *)this + 137) >> 13) & 1;
    }
    else
    {
      if ( (v7 & 0x1000) == 0 )
      {
        *((_DWORD *)this + 137) &= ~0x2000u;
        *((_DWORD *)this + 137) |= 0x1000u;
        goto LABEL_41;
      }
      v25 = (*((_DWORD *)this + 137) >> 13) & 1;
      if ( (*((_DWORD *)this + 137) & 0x22000) == 0 && PathIsExe(*((PCWSTR *)this + 1)) )
        v25 = 2;
      v24 = v25;
    }
    *((_DWORD *)this + 138) = Shell_GetStockImageIndex(v24);
LABEL_41:
    CoTaskMemFree((LPVOID)lpString1);
LABEL_43:
    if ( !a2 && *((_DWORD *)this + 138) != -1 && !*((_WORD *)this + 12) )
    {
      (*(void (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v27 = FileIconIndexFromAttributes(v7, 0);
      _SetFileClassInt(v29, v27, v28);
    }
  }
  *v33 = *((_DWORD *)this + 138);
  return (unsigned int)IconLocation;
}
