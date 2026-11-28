/*
 * XREFs of ?InvokeCharms@CImmersiveApp@@UEAAJXZ @ 0x1802A6F20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::InvokeCharms(CImmersiveApp *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( *((_BYTE *)this + 524) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 184LL))(*((_QWORD *)this + 32));
  return result;
}
