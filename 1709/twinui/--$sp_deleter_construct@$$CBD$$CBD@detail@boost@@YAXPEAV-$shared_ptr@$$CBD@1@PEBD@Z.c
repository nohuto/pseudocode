/*
 * XREFs of ??$sp_deleter_construct@$$CBD$$CBD@detail@boost@@YAXPEAV?$shared_ptr@$$CBD@1@PEBD@Z @ 0x18029865C
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802A2998 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::detail::sp_deleter_construct<char const,char const>(
        boost::shared_ptr<char const > *ppx,
        const char *p)
{
  boost::detail::sp_enable_shared_from_this(ppx, p, p);
}
