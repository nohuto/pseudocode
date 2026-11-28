/*
 * XREFs of ?Write@CFSFolderPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180423C20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolderPropertyBag::Write(
        CFSFolderPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  _QWORD *v4; // rsi
  int v6; // edi
  __int64 v7; // r9

  v4 = (_QWORD *)((char *)this + 24);
  v6 = 0;
  v7 = 2147500037LL;
  do
  {
    if ( (unsigned __int64)v6 >= 3 )
      break;
    if ( *v4 && v6 != 1 )
      LODWORD(v7) = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, __int64))(*(_QWORD *)*v4 + 32LL))(
                      *v4,
                      a2,
                      a3,
                      v7);
    ++v6;
    ++v4;
  }
  while ( (int)v7 < 0 );
  return (unsigned int)v7;
}
