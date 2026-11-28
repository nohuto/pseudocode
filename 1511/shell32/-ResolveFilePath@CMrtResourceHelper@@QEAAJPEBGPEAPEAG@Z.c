/*
 * XREFs of ?ResolveFilePath@CMrtResourceHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803FBC14
 * Callers:
 *     ?_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIApplicationTileInformation@@_N@Z @ 0x1803FFB18 (-_MapXmlToPropStore@CPackageInformation@@AEAAJPEAVCXMLDOMNode@@PEAUPACKAGE_INFORMATION@1@PEAUIAp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMrtResourceHelper::ResolveFilePath(
        CMrtResourceHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v7; // rdi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  if ( !*(_BYTE *)this )
    return 2147500037LL;
  v7 = *((_QWORD *)this + 1);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v10);
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, L"Files", &v10) < 0 )
    v8 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned __int16 **))(**((_QWORD **)this + 1)
                                                                                          + 56LL))(
           *((_QWORD *)this + 1),
           a2,
           a3);
  else
    v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int16 **))(*(_QWORD *)v10 + 56LL))(
           v10,
           a2,
           a3);
  v9 = v8;
  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease(&v10);
  return v9;
}
