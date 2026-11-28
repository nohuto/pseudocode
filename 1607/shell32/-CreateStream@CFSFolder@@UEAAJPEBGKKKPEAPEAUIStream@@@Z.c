/*
 * XREFs of ?CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x180439D90
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x18016EEBC (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z @ 0x180442004 (-_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z.c)
 */

__int64 __fastcall CFSFolder::CreateStream(
        CFSFolder *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        struct IStream **a6)
{
  CFSFolder *v6; // rsi
  int Stream; // ebx
  unsigned __int16 dwItem1[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = (CFSFolder *)((char *)this - 80);
  Stream = CFSFolder::_OpenCreateStream((CFSFolder *)((char *)this - 80), a2, a3, a6, 1);
  if ( Stream >= 0 )
  {
    Stream = CFSFolder::_GetPathForItemName(v6, a2, dwItem1);
    if ( Stream >= 0 )
      SHChangeNotify(2, 5u, dwItem1, 0LL);
  }
  return (unsigned int)Stream;
}
