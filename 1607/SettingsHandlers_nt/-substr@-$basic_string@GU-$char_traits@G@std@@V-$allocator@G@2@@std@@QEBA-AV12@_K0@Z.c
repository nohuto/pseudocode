/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180123A08
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?CreateEntryFromLine@UDPEngine@@MEAA_NAEAVUDPEntry@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x180172BC0 (-CreateEntryFromLine@UDPEngine@@MEAA_NAEAVUDPEntry@@AEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800C6844 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 *__fastcall std::wstring::substr(__int64 *a1, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  a2[3] = 7LL;
  a2[2] = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign(a2, a1, a3, a4);
  return a2;
}
