/*
 * XREFs of __report_rangecheckfailure @ 0x180079DB0
 * Callers:
 *     GetAppModelVersion @ 0x180004470 (GetAppModelVersion.c)
 *     InitExeName @ 0x18001D5EC (InitExeName.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18002124C (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     OutputDebugStringA @ 0x1800267B0 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x18009AAB0 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x18009E980 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800A2610 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800A3828 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800C24F0 (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x180079DCC (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
