/*
 * XREFs of ?GetForwarderHash@CETWForwarder@Diagnostics@Microsoft@@UEBA?AU_GUID@@XZ @ 0x180053060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall Microsoft::Diagnostics::CETWForwarder::GetForwarderHash(
        struct _GUID *this,
        struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = this[4];
  return result;
}
