/*
 * XREFs of ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18035432C
 * Callers:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z @ 0x180354250 (-_DispatchThreadProc@CBitBucket@@CAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     DragQueryInfo @ 0x180261EE0 (DragQueryInfo.c)
 *     TransferDelete @ 0x1802A46B4 (TransferDelete.c)
 *     PathIsShortcutToProgram @ 0x1802B4C4C (PathIsShortcutToProgram.c)
 */

__int64 __fastcall CBitBucket::_DropThreadInit(struct BBTHREADDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  unsigned __int8 v4; // di
  struct _GUID *v5; // rbx
  __int64 v6; // r15
  int v8[4]; // [rsp+20h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h]
  __int16 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+50h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-2Ch]
  int v14; // [rsp+58h] [rbp-28h]
  STGMEDIUM v15; // [rsp+60h] [rbp-20h] BYREF

  v12 = 1;
  v2 = *((_QWORD *)a1 + 2);
  v14 = 1;
  v10 = 15;
  v3 = -1LL;
  v11 = 0LL;
  v13 = -1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v2 + 24LL))(v2, &v10, &v15) >= 0 )
  {
    v8[0] = 32;
    if ( (unsigned int)DragQueryInfo(v15.hBitmap, (__int64)v8) )
    {
      v4 = 8;
      v5 = (struct _GUID *)pv;
      v6 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
      if ( (*(unsigned int (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v6 + 128LL))(v6, pv) )
        goto LABEL_8;
      if ( v5 )
      {
        do
          ++v3;
        while ( *((_WORD *)&v5->Data1 + v3) );
        if ( !*((_WORD *)&v5->Data1 + v3 + 1) && (unsigned int)PathIsShortcutToProgram(v5) )
LABEL_8:
          v4 = 1;
      }
      if ( (DataObj_GetDWORD(*((struct IDataObject **)a1 + 2), (unsigned __int16)word_1806BA916, 0) & 8) != 0 )
        v4 |= 0x10u;
      if ( (*(unsigned int (__fastcall **)(__int64, struct _GUID *, _QWORD))(*(_QWORD *)v6 + 112LL))(v6, v5, 0LL) )
        TransferDelete(*((_QWORD *)a1 + 1), v15.hBitmap, v4);
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
      CoTaskMemFree(v5);
    }
    ReleaseStgMedium(&v15);
  }
  return 0LL;
}
