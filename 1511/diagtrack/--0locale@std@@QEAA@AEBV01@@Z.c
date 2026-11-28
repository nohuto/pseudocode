/*
 * XREFs of ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800814E0
 * Callers:
 *     ?getloc@?$_Regex_traits@G@std@@QEBA?AVlocale@2@XZ @ 0x1800814BC (-getloc@-$_Regex_traits@G@std@@QEBA-AVlocale@2@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

std::locale *__fastcall std::locale::locale(std::locale *this, const struct std::locale *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return this;
}
