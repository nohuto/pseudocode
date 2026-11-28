/*
 * XREFs of ?Read@CFSFolderPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180422E90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSFolderPropertyBag::Read(
        CFSFolderPropertyBag *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  _QWORD *v5; // rsi
  int v8; // edi
  int v9; // r10d

  v5 = (_QWORD *)((char *)this + 24);
  v8 = 0;
  v9 = -2147467259;
  do
  {
    if ( (unsigned __int64)v8 >= 3 )
      break;
    if ( *v5 )
      v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_QWORD *)*v5 + 24LL))(
             *v5,
             a2,
             a3,
             a4);
    ++v8;
    ++v5;
  }
  while ( v9 < 0 );
  return (unsigned int)v9;
}
