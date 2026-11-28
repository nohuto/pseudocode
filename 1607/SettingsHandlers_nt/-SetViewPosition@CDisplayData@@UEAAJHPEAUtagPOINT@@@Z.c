/*
 * XREFs of ?SetViewPosition@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800DB9C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayData::SetViewPosition(CDisplayData *this, __int64 a2, struct tagPOINT *a3)
{
  unsigned int v4; // esi
  __int64 result; // rax
  LONG y; // r9d
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CDisplayData *, _QWORD, _DWORD *); // rax
  _DWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v11[4]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  result = (*(__int64 (__fastcall **)(CDisplayData *, __int64, _DWORD *, _QWORD))(*(_QWORD *)this + 168LL))(
             this,
             a2,
             v10,
             0LL);
  if ( (int)result >= 0 )
  {
    y = a3->y;
    v8 = *(_QWORD *)this;
    v11[0] = a3->x;
    v11[2] = v10[0] + v11[0];
    v9 = *(__int64 (__fastcall **)(CDisplayData *, _QWORD, _DWORD *))(v8 + 112);
    v11[3] = y + v10[1];
    v11[1] = y;
    return v9(this, v4, v11);
  }
  return result;
}
