/*
 * XREFs of ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18016B9F8
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800509D0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ @ 0x18016B99C (--$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ.c)
 */

void __fastcall JsonEventReaderBase::AddValueIPv4(void ***this, char **a2, unsigned __int8 *a3)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+28h] [rbp-70h]
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  wchar_t Src[16]; // [rsp+50h] [rbp-48h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(void ***, char **, __int64, unsigned __int8 *))(*this)[7])(this, a2, 4LL, a3) )
  {
    v8 = a3[3];
    v7 = a3[2];
    v6 = swprintf_s<16>(Src, L"%u.%u.%u.%u", *a3, a3[1], v7, v8);
    JsonBuilder::AddValue(this[5], &v9, 0, (__int64)a2, a2 + 2, 0xF5u, 2 * v6, (char *)Src);
  }
}
