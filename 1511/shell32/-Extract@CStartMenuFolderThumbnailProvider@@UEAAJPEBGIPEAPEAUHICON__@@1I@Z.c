/*
 * XREFs of ?Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1805A4990
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ExtractIconExW @ 0x1800C2400 (ExtractIconExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStartMenuFolderThumbnailProvider::Extract(
        CStartMenuFolderThumbnailProvider *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *phiconSmall,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx

  v6 = *((_QWORD *)this + 4);
  v7 = 0;
  if ( v6 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, HICON *, HICON *, unsigned int))(*(_QWORD *)v6 + 32LL))(
                           v6,
                           a2,
                           a3,
                           a4,
                           phiconSmall,
                           a6);
  if ( !ExtractIconExW(a2, a3, a4, phiconSmall, 1u) )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}
