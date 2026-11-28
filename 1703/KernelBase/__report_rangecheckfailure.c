/*
 * XREFs of __report_rangecheckfailure @ 0x1800864F8
 * Callers:
 *     GetAppModelVersion @ 0x180005DD0 (GetAppModelVersion.c)
 *     InitExeName @ 0x18000CD8C (InitExeName.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001DEAC (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     OutputDebugStringA @ 0x180038690 (OutputDebugStringA.c)
 *     VerFindFileW @ 0x1800AC290 (VerFindFileW.c)
 *     CreateDirectoryExW @ 0x1800AFFF0 (CreateDirectoryExW.c)
 *     UrlFixupW @ 0x1800B3D20 (UrlFixupW.c)
 *     DeriveReadingLayout @ 0x1800B55C8 (DeriveReadingLayout.c)
 *     GetInstalledMUILanguages @ 0x1800D7A2C (GetInstalledMUILanguages.c)
 * Callees:
 *     __report_securityfailure @ 0x18008650C (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
