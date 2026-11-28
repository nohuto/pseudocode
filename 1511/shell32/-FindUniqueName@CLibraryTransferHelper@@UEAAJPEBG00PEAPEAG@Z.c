/*
 * XREFs of ?FindUniqueName@CLibraryTransferHelper@@UEAAJPEBG00PEAPEAG@Z @ 0x180488B80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryTransferHelper::FindUniqueName(
        CLibraryTransferHelper *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  __int64 result; // rax
  const WCHAR *ExtensionW; // rax
  const WCHAR *v9; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  if ( a3 && *a3 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 **))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             a2,
             a3,
             a4,
             a5);
  result = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( (int)result >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    v9 = ExtensionW;
    if ( ExtensionW )
    {
      if ( !StrCmpICW(ExtensionW, L".library-ms") )
        *v9 = 0;
    }
    return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, const WCHAR *, const unsigned __int16 *, unsigned __int16 **))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             pszPath,
             L".library-ms",
             a4,
             a5);
  }
  return result;
}
