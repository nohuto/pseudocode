/*
 * XREFs of ?GetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@H@Z @ 0x1800DA5D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayData::GetViewResolution(CDisplayData *this, __int64 a2, struct tagPOINT *a3)
{
  __int64 result; // rax
  _DWORD v5[4]; // [rsp+30h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(CDisplayData *, __int64, _DWORD *))(*(_QWORD *)this + 160LL))(this, a2, v5);
  if ( (int)result >= 0 )
  {
    a3->x = v5[2] - v5[0];
    a3->y = v5[3] - v5[1];
  }
  return result;
}
