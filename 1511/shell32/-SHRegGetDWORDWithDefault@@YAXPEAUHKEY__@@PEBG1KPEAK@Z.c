/*
 * XREFs of ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180562550
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z @ 0x1805D0AA4 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 */

void __fastcall SHRegGetDWORDWithDefault(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5)
{
  if ( SHRegGetDWORDW(a1, a2, a3, a5) < 0 )
    *a5 = 0;
}
