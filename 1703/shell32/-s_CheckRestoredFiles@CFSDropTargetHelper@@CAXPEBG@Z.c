/*
 * XREFs of ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x1803B9174
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1803B7E00 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     UpdateRecycleBinIcon @ 0x1800D44F8 (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSDropTargetHelper::s_CheckRestoredFiles(const unsigned __int16 *a1)
{
  int v2; // eax
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    ppv = 0LL;
    if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv) >= 0
      && !(*(unsigned int (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 112LL))(
            ppv,
            a1,
            0LL) )
    {
      v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 56LL))(ppv);
      UpdateRecycleBinIcon(v2 != 0);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
