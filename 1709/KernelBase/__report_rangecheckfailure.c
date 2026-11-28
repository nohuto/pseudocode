/*
 * XREFs of __report_rangecheckfailure @ 0x180083C58
 * Callers:
 *     GetAppModelVersion @ 0x180003130 (GetAppModelVersion.c)
 *     OutputDebugStringA @ 0x1800133A0 (OutputDebugStringA.c)
 *     InitExeName @ 0x18002DCCC (InitExeName.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18004EFFC (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     VerFindFileW @ 0x1800ADAB0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800B1EB0 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800B5C70 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800B7B60 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x180083C6C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
