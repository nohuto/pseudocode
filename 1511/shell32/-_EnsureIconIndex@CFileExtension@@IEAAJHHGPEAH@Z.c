/*
 * XREFs of ?_EnsureIconIndex@CFileExtension@@IEAAJHHGPEAH@Z @ 0x180461330
 * Callers:
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x180098298 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?GetIcon@CFileExtension@@UEAAJKPEAH@Z @ 0x1803BEA90 (-GetIcon@CFileExtension@@UEAAJKPEAH@Z.c)
 * Callees:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000D1BC (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?IsEncryptedFileOverlayEnabled@@YA_NXZ @ 0x1800A2F80 (-IsEncryptedFileOverlayEnabled@@YA_NXZ.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     LookupBackIconIndex @ 0x1800B6134 (LookupBackIconIndex.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FileIconIndexFromAttributes@@YAHG_N@Z @ 0x18042DFB4 (-FileIconIndexFromAttributes@@YAHG_N@Z.c)
 *     ?GetGILFromFileAttributes@@YAXKPEAI@Z @ 0x18046026C (-GetGILFromFileAttributes@@YAXKPEAI@Z.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x180460574 (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     ?_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z @ 0x180461A58 (-_GetIconLocation@CFileExtension@@IEAAJPEAPEAGH@Z.c)
 */

__int64 __fastcall CFileExtension::_EnsureIconIndex(CFileExtension *this, int a2, int a3, __int16 a4, int *a5)
{
  int IconLocation; // r14d
  int v10; // eax
  const unsigned __int16 *v11; // r8
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int v14; // eax
  bool v15; // bl
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  int v20; // r8d
  const unsigned __int16 *v21; // r9
  enum SHSTOCKICONID v22; // ecx
  int v23; // ebx
  int StockImageIndex; // eax
  int v25; // eax
  int v26; // r8d
  const unsigned __int16 *v27; // r9
  bool v29; // [rsp+20h] [rbp-20h] BYREF
  UINT uIconFlags; // [rsp+24h] [rbp-1Ch] BYREF
  LPCWSTR lpString1; // [rsp+28h] [rbp-18h] BYREF

  if ( !IsEncryptedFileOverlayEnabled() )
    a4 &= ~0x4000u;
  IconLocation = 0;
  if ( *((_DWORD *)this + 138) == -1 )
  {
    if ( !*((_WORD *)this + 12) )
    {
      (*(void (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v10 = FileIconIndexFromAttributes(a4, 0);
      *((_DWORD *)this + 138) = _LookupFileClassInt(v11, v10) - 1;
    }
    if ( *((_DWORD *)this + 138) == -1 && a2 )
    {
      (*(void (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v12 = FileIconIndexFromAttributes(a4, 1);
      v14 = _LookupFileClassInt(v13, v12) - 2;
      if ( v14 == -1 )
      {
        IconLocation = -2147483638;
      }
      else if ( v14 >= 0 )
      {
        *((_DWORD *)this + 138) = v14;
      }
    }
  }
  if ( IconLocation >= 0
    && *((_DWORD *)this + 138) == -1
    && ((*((_DWORD *)this + 137) & 0x1000) == 0 || (a4 & 0x1000) != 0) )
  {
    IconLocation = CFileExtension::_GetIconLocation(this, (unsigned __int16 **)&lpString1, a3);
    if ( IconLocation < 0 )
    {
      StockImageIndex = Shell_GetStockImageIndex(a3 != 0 ? SIID_FOLDER : SIID_DOCNOASSOC);
      *((_DWORD *)this + 137) |= 0x2000u;
      *((_DWORD *)this + 138) = StockImageIndex;
      IconLocation = 0;
      goto LABEL_42;
    }
    if ( lstrcmpW(lpString1, L"%1") && lstrcmpW(lpString1, L"\"%1\"") )
    {
      IconLocation = IsIconResourcePath(lpString1, &v29);
      if ( IconLocation >= 0 )
      {
        v15 = v29;
        if ( v29 )
        {
          uIconFlags = (*((_DWORD *)this + 137) >> 13) & 1;
        }
        else
        {
          *((_DWORD *)this + 137) |= 0x4000u;
          uIconFlags = 40;
        }
        GetGILFromFileAttributes(a4, &uIconFlags);
        v16 = v15 ? PathParseIconLocationW((LPWSTR)lpString1) : 0;
        if ( a2 )
        {
          v17 = LookupBackIconIndex((unsigned __int16 *)lpString1, v16, uIconFlags);
          v18 = *(_QWORD *)this;
          *((_DWORD *)this + 138) = v17;
          if ( v17 == -1 )
            IconLocation = -2147483638;
          (*(void (__fastcall **)(CFileExtension *))(v18 + 16))(this);
          v19 = FileIconIndexFromAttributes(a4, 1);
          _SetFileClassInt(v21, v19, v20);
        }
        else
        {
          *((_DWORD *)this + 138) = Shell_GetCachedImageIndexW(lpString1, v16, uIconFlags);
        }
        if ( *((_DWORD *)this + 138) != -1 )
          goto LABEL_40;
      }
      v22 = (*((_DWORD *)this + 137) >> 13) & 1;
    }
    else
    {
      if ( (a4 & 0x1000) == 0 )
      {
        *((_DWORD *)this + 137) &= ~0x2000u;
        *((_DWORD *)this + 137) |= 0x1000u;
        goto LABEL_40;
      }
      v23 = (*((_DWORD *)this + 137) >> 13) & 1;
      if ( (*((_DWORD *)this + 137) & 0x22000) == 0 && PathIsExe(*((PCWSTR *)this + 1)) )
        v23 = 2;
      v22 = v23;
    }
    *((_DWORD *)this + 138) = Shell_GetStockImageIndex(v22);
LABEL_40:
    CoTaskMemFree((LPVOID)lpString1);
LABEL_42:
    if ( !a2 && *((_DWORD *)this + 138) != -1 && !*((_WORD *)this + 12) )
    {
      (*(void (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
      v25 = FileIconIndexFromAttributes(a4, 0);
      _SetFileClassInt(v27, v25, v26);
    }
  }
  *a5 = *((_DWORD *)this + 138);
  return (unsigned int)IconLocation;
}
