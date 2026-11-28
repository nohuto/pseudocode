/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802E302C
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18039AF58 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803A7F80 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803AFAAC (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EEF0 (-_GetFileAllocationSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIAN.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802DEED8 (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ??$ForEachStreamInfo@V_lambda_c949c83dda6ea424c2d1e10398ba3ce1_@@@FileHelpers@Windows@@YAJPEAXAEBV_lambda_c949c83dda6ea424c2d1e10398ba3ce1_@@@Z @ 0x1802E2A28 (--$ForEachStreamInfo@V_lambda_c949c83dda6ea424c2d1e10398ba3ce1_@@@FileHelpers@Windows@@YAJPEAXAE.c)
 */

char __fastcall GetFileAllStreamAllocationSize(const unsigned __int16 *a1, int a2, union _ULARGE_INTEGER *a3)
{
  char v3; // di
  HANDLE FileW; // rax
  struct _FILE_STREAM_INFO **v6; // r8
  int v7; // ebx
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+60h] [rbp-20h] BYREF
  ULONGLONG v12; // [rsp+68h] [rbp-18h] BYREF
  int v13; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a2;
  v3 = 0;
  v10[0] = &v12;
  a3->QuadPart = 0LL;
  v10[1] = &v13;
  v10[2] = &v11;
  v12 = 0LL;
  v11 = 0;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( ResultFromWin32Handle(FileW, &hObject) >= 0 )
  {
    v7 = Windows::FileHelpers::ForEachStreamInfo<_lambda_c949c83dda6ea424c2d1e10398ba3ce1_>(hObject, (__int64)v10, v6);
    CloseHandle(hObject);
    if ( v7 >= 0 && v11 >= 0 )
    {
      v3 = 1;
      a3->QuadPart = v12;
    }
  }
  return v3;
}
