/*
 * XREFs of ??$make_unique@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180052FC4
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x1800069D4 (memset.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovHttpClient::Response,,void>(_QWORD *a1)
{
  _WORD *v2; // rbx
  _QWORD *result; // rax

  v2 = operator new(0x48uLL);
  memset(v2, 0, 0x48uLL);
  *((_QWORD *)v2 + 3) = 7LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *v2 = 0;
  *((_QWORD *)v2 + 6) = 0LL;
  *((_QWORD *)v2 + 7) = 15LL;
  *((_BYTE *)v2 + 32) = 0;
  *((_QWORD *)v2 + 8) = 0LL;
  result = a1;
  *a1 = v2;
  return result;
}
