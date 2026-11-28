/*
 * XREFs of ?CheckTokenAccess@Utils@Diagnostics@Microsoft@@SAJAEA_NKPEAX1AEAU_GENERIC_MAPPING@@@Z @ 0x1800950AC
 * Callers:
 *     ?CheckAccessToPath@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEAXKAEA_NPEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180094BD8 (-CheckAccessToPath@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@utl@@@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::CheckTokenAccess(
        bool *a1,
        DWORD a2,
        void *a3,
        void *a4,
        struct _GENERIC_MAPPING *GenericMapping)
{
  const char *v6; // r9
  __int64 result; // rax
  BOOL v8; // [rsp+40h] [rbp-30h] BYREF
  DWORD v9; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD v10; // [rsp+48h] [rbp-28h] BYREF
  _PRIVILEGE_SET v11; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v10 = 20;
  memset(&v11, 0, sizeof(v11));
  v9 = 0;
  v8 = 0;
  if ( !AccessCheck(a3, a4, a2, GenericMapping, &v11, &v10, &v9, &v8) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x1DF9,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             v6);
  result = 0LL;
  *a1 = v8;
  return result;
}
