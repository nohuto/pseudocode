/*
 * XREFs of ?OpenStorage@CFSFolder@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180422410
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z @ 0x18042B7A4 (-_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z.c)
 */

__int64 __fastcall CFSFolder::OpenStorage(
        CFSFolder *this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int a6,
        struct IStorage **a7)
{
  return CFSFolder::_OpenCreateStorage((CFSFolder *)((char *)this - 80), a2, a4, a7, 0);
}
