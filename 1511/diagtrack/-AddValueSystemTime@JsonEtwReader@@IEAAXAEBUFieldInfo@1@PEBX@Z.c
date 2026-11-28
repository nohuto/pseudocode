/*
 * XREFs of ?AddValueSystemTime@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800FEFCC
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

void __fastcall JsonEtwReader::AddValueSystemTime(void ***this, char **a2, SYSTEMTIME *a3)
{
  SYSTEMTIME v6; // xmm0
  _FILETIME FileTime; // [rsp+40h] [rbp-48h] BYREF
  __int128 v8; // [rsp+48h] [rbp-40h] BYREF
  SYSTEMTIME SystemTime; // [rsp+58h] [rbp-30h] BYREF

  if ( ((unsigned __int8 (__fastcall *)(void ***, char **, __int64, SYSTEMTIME *))(*this)[8])(this, a2, 16LL, a3) )
  {
    v6 = *a3;
    FileTime = 0LL;
    SystemTime = v6;
    SystemTimeToFileTime(&SystemTime, &FileTime);
    JsonBuilder::AddValue(this[4], &v8, 0, (__int64)a2, a2 + 2, 0xC9u, 8u, (char *)&FileTime);
  }
}
