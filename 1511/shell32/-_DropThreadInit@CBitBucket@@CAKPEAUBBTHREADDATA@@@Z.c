/*
 * XREFs of ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802E9748
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x1802E9640 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DragQueryInfo @ 0x1802266F0 (DragQueryInfo.c)
 *     TransferDelete @ 0x180248378 (TransferDelete.c)
 *     PathIsShortcutToProgram @ 0x1802560DC (PathIsShortcutToProgram.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 */

__int64 __fastcall CBitBucket::_DropThreadInit(struct BBTHREADDATA *a1)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  unsigned __int8 v4; // si
  __int64 v5; // r12
  WCHAR *v6; // rdi
  int v8[4]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h]
  __int16 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  int v14; // [rsp+58h] [rbp-28h]
  STGMEDIUM v15; // [rsp+60h] [rbp-20h] BYREF

  v1 = *((_QWORD *)a1 + 2);
  v10 = 15;
  v11 = 0LL;
  v3 = -1LL;
  v13 = -1;
  v12 = 1;
  v14 = 1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v1 + 24LL))(v1, &v10, &v15) >= 0 )
  {
    v8[0] = 32;
    if ( (unsigned int)DragQueryInfo(v15.hBitmap, (__int64)v8) )
    {
      v4 = 8;
      v5 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
      v6 = (WCHAR *)pv;
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v5 + 128LL))(v5, pv) )
        goto LABEL_8;
      if ( v6 )
      {
        do
          ++v3;
        while ( v6[v3] );
        if ( !v6[v3 + 1] && (unsigned int)PathIsShortcutToProgram(v6) )
LABEL_8:
          v4 = 1;
      }
      if ( (DataObj_GetDWORD(*((_QWORD *)a1 + 2), (unsigned __int16)word_180707A66, 0LL) & 8) != 0 )
        v4 |= 0x10u;
      if ( (*(unsigned int (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, v6, 0LL) )
        TransferDelete(*((_QWORD *)a1 + 1), v15.hBitmap, v4);
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      CoTaskMemFree(v6);
    }
    ReleaseStgMedium(&v15);
  }
  return 0LL;
}
