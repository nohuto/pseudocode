/*
 * XREFs of ?GetGUIDtoCompare@LockTdlHelper@@SA?AU_GUID@@AEBULockScreenAppData@1@@Z @ 0x180280D8C
 * Callers:
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@AEBU_GUID@@@Z @ 0x1802807F0 (-FindIndexOfUniqueId@LockTdlHelper@@CAHAEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 *     ?RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z @ 0x18028353C (-RemoveFromEnabledAppList@LockTdlHelper@@AEAAXAEBULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

struct _GUID *__fastcall LockTdlHelper::GetGUIDtoCompare(
        struct _GUID *__return_ptr retstr,
        const struct LockTdlHelper::LockScreenAppData *a2)
{
  bool v2; // zf
  struct _GUID v5; // xmm0
  struct _GUID *result; // rax

  v2 = *((_BYTE *)a2 + 169) == 0;
  *retstr = GUID_NULL;
  if ( v2 && !(unsigned int)std::wstring::compare((__int64)a2 + 96, (__int64)&pszDefault) || *((_BYTE *)a2 + 169) )
    v5 = (struct _GUID)*((_OWORD *)a2 + 1);
  else
    v5 = *(struct _GUID *)a2;
  result = retstr;
  *retstr = v5;
  return result;
}
