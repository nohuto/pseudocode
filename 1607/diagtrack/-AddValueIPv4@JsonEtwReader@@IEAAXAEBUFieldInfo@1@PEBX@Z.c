/*
 * XREFs of ?AddValueIPv4@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010BFA8
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ @ 0x18010BF24 (--$swprintf_s@$0BA@@@YAHAEAY0BA@GPEBGZZ.c)
 */

void __fastcall JsonEtwReader::AddValueIPv4(void ***this, char **a2, unsigned __int8 *a3)
{
  int v6; // eax
  int v7; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+28h] [rbp-70h]
  __int128 v9; // [rsp+40h] [rbp-58h] BYREF
  wchar_t Src[16]; // [rsp+50h] [rbp-48h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(void ***, char **, __int64, unsigned __int8 *))(*this)[8])(this, a2, 4LL, a3) )
  {
    v8 = a3[3];
    v7 = a3[2];
    v6 = swprintf_s<16>(Src, L"%u.%u.%u.%u", *a3, a3[1], v7, v8);
    JsonBuilder::AddValue(this[4], &v9, 0, (__int64)a2, a2 + 2, 0xF5u, 2 * v6, (char *)Src);
  }
}
