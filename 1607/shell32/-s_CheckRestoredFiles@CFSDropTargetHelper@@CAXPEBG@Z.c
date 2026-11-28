/*
 * XREFs of ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x18044B89C
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B398 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ @ 0x18005982C (--1-$CComPtr@UIRecycleBinManager@@@ATL@@QEAA@XZ.c)
 *     UpdateRecycleBinIcon @ 0x180059D00 (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFSDropTargetHelper::s_CheckRestoredFiles(const unsigned __int16 *a1)
{
  int v2; // ebx
  void *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v3 = 0LL;
    if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &v3) >= 0
      && !(*(unsigned int (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v3 + 112LL))(
            v3,
            a1,
            0LL) )
    {
      LOBYTE(v2) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3) != 0;
      UpdateRecycleBinIcon(v2);
    }
    ATL::CComPtr<IRecycleBinManager>::~CComPtr<IRecycleBinManager>((CRecycleBinManager **)&v3);
  }
}
