/*
 * XREFs of ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x1800D13B4
 * Callers:
 *     ?FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z @ 0x180013334 (-FromString@CSecurityDesc@ATL@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800D1394 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

void __noreturn ATL::AtlThrowLastWin32(void)
{
  signed int LastError; // eax

  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  ATL::AtlThrowImpl(LastError);
}
