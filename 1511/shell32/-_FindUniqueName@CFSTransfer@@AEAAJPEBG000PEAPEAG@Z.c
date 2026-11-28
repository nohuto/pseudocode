/*
 * XREFs of ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18043BC68
 * Callers:
 *     ?FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z @ 0x1804377F0 (-FindUniqueName@CFSTransfer@@UEAAJPEBG00PEAPEAG@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x18043DAE0 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180119E5C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014E7E4 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z @ 0x180255B54 (-GetStartIndexFromUniqueNameTemplate@@YAJPEBGPEAH@Z.c)
 *     ?_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z @ 0x18043BFDC (-_GetFSTransferCache@CFSTransfer@@AEAAJPEAPEAUIFSTransferCache@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_FindUniqueName(
        CFSTransfer *this,
        WCHAR *pszPath,
        char *a3,
        char *a4,
        unsigned __int16 *a5,
        LPWSTR *ppwsz)
{
  HINSTANCE v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rax
  int StartIndexFromUniqueNameTemplate; // r14d
  const WCHAR *FileNameW; // rax
  HRESULT v22; // eax
  struct IFSTransferCache *v23; // rsi
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  struct IFSTransferCache *v26; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v27[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v28[264]; // [rsp+50h] [rbp-B0h] BYREF
  char v29[528]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR Buffer[264]; // [rsp+470h] [rbp+370h] BYREF
  WCHAR pszPatha[264]; // [rsp+680h] [rbp+580h] BYREF

  v10 = g_hinst;
  *ppwsz = 0LL;
  if ( LoadStringW(v10, 0x10E1u, Buffer, 260) )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( Buffer[v11] );
  }
  else
  {
    v11 = 3LL;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)&a4[2 * v12] );
  v13 = 255 - v11;
  v14 = -1LL;
  v15 = v13 - v12;
  do
    ++v14;
  while ( a5[v14] );
  v16 = v15 - v14;
  v17 = -1LL;
  do
    ++v17;
  while ( pszPath[v17] );
  v18 = v16 - v17;
  v19 = -1LL;
  do
    ++v19;
  while ( *(_WORD *)&a3[2 * v19] );
  if ( v18 >= v19 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&a3[2 * v18] );
  }
  StringCchCopyNW(v29, 260LL, a3, v18);
  StringCchPrintfW(v28, 260LL, a5, v29);
  if ( a4 )
    StringCchCatW(v28, 260LL, a4);
  StartIndexFromUniqueNameTemplate = GetStartIndexFromUniqueNameTemplate((const unsigned __int16 *)a3, v27);
  if ( StartIndexFromUniqueNameTemplate >= 0 )
  {
    ++v27[0];
    v26 = 0LL;
    if ( (int)CFSTransfer::_GetFSTransferCache(this, &v26) >= 0 )
      (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD, BOOL, BOOL *))(*(_QWORD *)v26 + 32LL))(
        v26,
        *((_QWORD *)this + 30),
        v27[0],
        v27);
    if ( (unsigned int)PathYetAnotherMakeUniqueNameEx(
                         (char *)pszPatha,
                         pszPath,
                         (unsigned __int16 *)a3,
                         v28,
                         v27[0],
                         (int *)&v25) )
    {
      FileNameW = PathFindFileNameW(pszPatha);
      v22 = SHStrDupW(FileNameW, ppwsz);
      v23 = v26;
      StartIndexFromUniqueNameTemplate = v22;
      if ( v22 < 0 )
        goto LABEL_29;
      if ( !v26 )
        return (unsigned int)StartIndexFromUniqueNameTemplate;
      if ( (_DWORD)v25 == 0x7FFFFFFF )
        goto LABEL_29;
      (*(void (__fastcall **)(struct IFSTransferCache *, _QWORD))(*(_QWORD *)v26 + 40LL))(v26, (unsigned int)(v25 + 1));
    }
    else
    {
      StartIndexFromUniqueNameTemplate = -2147024690;
    }
    v23 = v26;
LABEL_29:
    if ( v23 )
      (*(void (__fastcall **)(struct IFSTransferCache *))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return (unsigned int)StartIndexFromUniqueNameTemplate;
}
