/*
 * XREFs of ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18044AF3C
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B82C (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x1800B9310 (ReleaseStgMediumHGLOBAL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z @ 0x1804489AC (-RemapDestNamesA@@YAJPEBGPEBDPEAPEAG@Z.c)
 *     ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x180448AB4 (-RemapDestNamesW@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::_GetDestNames(
        CFSDropTargetHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // esi
  __int64 v6; // rdi
  const WCHAR *v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdi
  const CHAR *v12; // rax
  STGMEDIUM v14; // [rsp+20h] [rbp-40h] BYREF
  __int16 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]

  v18 = -1;
  v3 = 0;
  *a3 = 0LL;
  v6 = *((_QWORD *)this + 8);
  v15 = word_180707A2A;
  v17 = 1;
  v19 = 1;
  v16 = 0LL;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v6 + 24LL))(v6, &v15, &v14) )
  {
    v8 = (const WCHAR *)GlobalLock(v14.hBitmap);
    v9 = RemapDestNamesW(a2, v8, a3);
LABEL_5:
    v3 = v9;
    ReleaseStgMediumHGLOBAL(v10, &v14);
    return v3;
  }
  v11 = *((_QWORD *)this + 8);
  v15 = word_180707A2C;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v15, &v14) )
  {
    v12 = (const CHAR *)GlobalLock(v14.hBitmap);
    v9 = RemapDestNamesA(a2, v12, a3);
    goto LABEL_5;
  }
  return v3;
}
