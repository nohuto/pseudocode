/*
 * XREFs of __report_rangecheckfailure @ 0x180079B80
 * Callers:
 *     GetAppModelVersion @ 0x180004680 (GetAppModelVersion.c)
 *     InitExeName @ 0x18002C7CC (InitExeName.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180035950 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     OutputDebugStringA @ 0x180071A70 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x18009C1E0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x18009F840 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800A3310 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800A4918 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800C1080 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x180079B98 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(0LL);
}
