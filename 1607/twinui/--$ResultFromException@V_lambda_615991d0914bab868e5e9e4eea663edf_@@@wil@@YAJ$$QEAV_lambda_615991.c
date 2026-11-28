/*
 * XREFs of ??$ResultFromException@V_lambda_615991d0914bab868e5e9e4eea663edf_@@@wil@@YAJ$$QEAV_lambda_615991d0914bab868e5e9e4eea663edf_@@@Z @ 0x18002A228
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18002A620 (-Run@-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_615991d0914bab868e5e9e4eea663edf_>(__int64 **a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  wil *v4; // rcx
  __int64 result; // rax

  try
  {
    v2 = **a1;
    v3 = (**(__int64 (__fastcall ***)(_QWORD))*a1[1])(*a1[1]);
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v3, *(unsigned __int8 *)a1[2]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
