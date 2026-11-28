/*
 * XREFs of ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x180241080
 * Callers:
 *     ?Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z @ 0x18024264C (-Next@CDefaultProgramsMatches@@QEAAHPEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180064C70 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800BAAC4 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LSTATUS __fastcall GetDefaultProgramsRegisteredHandlerByExtension(
        HKEY a1,
        const unsigned __int16 *a2,
        struct CAssocHandler **a3)
{
  int BOOLWithREGSAM; // eax
  int v7; // ecx
  LSTATUS result; // eax
  int v9[4]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v10[40]; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(a1, 0LL, L"Hidden", 0, v9);
  v7 = v9[0];
  if ( BOOLWithREGSAM < 0 )
    v7 = 0;
  if ( v7 )
    return -2147023741;
  result = SHRegGetStringEx(a1, L"FileAssociations", a2, 2u, v10, 0x27u);
  if ( result >= 0 )
    return SHCreateCAssocHandler(2LL, (__int64)a2, (__int64)v10, a3);
  return result;
}
