/*
 * XREFs of ?dtor$0@?0??do_put@?$time_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBUtm@@DD@Z@4HA_113 @ 0x18046BD71
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall `std::time_put<char,std::ostreambuf_iterator<char>>::do_put'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *(HSTRING *)(a2 + 120);
  if ( v2 )
    return WindowsDeleteString(v2);
  return result;
}
