/*
 * XREFs of ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x1801D77F8
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x18018BF1C (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilterControl::_ShowIncrementalProgress(CFilterControl *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-298h] BYREF
  int v7[5]; // [rsp+34h] [rbp-294h] BYREF
  WCHAR *v8; // [rsp+48h] [rbp-280h]
  __int64 v9; // [rsp+58h] [rbp-270h]
  _DWORD v10[4]; // [rsp+90h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+A0h] [rbp-228h] BYREF

  v2 = -2147418113;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 112LL))(v3, 1LL);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 72LL))(
      *((_QWORD *)this + 8),
      1LL,
      0LL,
      v10);
    LoadStringW(g_hinst, 0x8553u, Buffer, 260);
    memset_0(v7, 0, 0x54uLL);
    v4 = *((_QWORD *)this + 8);
    v8 = Buffer;
    v9 = v10[0];
    v6 = 5;
    v7[0] = 0x7FFFFFFF;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v4 + 32LL))(v4, 1LL, 1LL, &v6);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
      *((_QWORD *)this + 8),
      1LL,
      1LL);
  }
  return v2;
}
