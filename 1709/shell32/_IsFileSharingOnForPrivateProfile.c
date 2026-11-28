/*
 * XREFs of _IsFileSharingOnForPrivateProfile @ 0x18031F784
 * Callers:
 *     ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x180321890 (-_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool IsFileSharingOnForPrivateProfile()
{
  bool v0; // bl
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  int v3; // [rsp+38h] [rbp-20h] BYREF

  v0 = 0;
  if ( CoCreateInstance(
         &GUID_1fda955b_61ff_11da_978c_0008744faab7,
         0LL,
         1u,
         &GUID_1fda955c_61ff_11da_978c_0008744faab7,
         &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, _QWORD))(*(_QWORD *)ppv + 48LL))(
           ppv,
           2LL,
           1LL,
           &v3,
           0LL) >= 0 )
      v0 = v3 == 1;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v0;
}
