/*
 * XREFs of sub_180576A18 @ 0x180576A18
 * Callers:
 *     sub_180576AF8 @ 0x180576AF8 (sub_180576AF8.c)
 *     sub_180576C0C @ 0x180576C0C (sub_180576C0C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180576A18(IUnknown *punk, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  ppvOut = 0LL;
  *a3 = 2;
  sub_1800B27BC((volatile signed __int32 **)&ppvOut);
  if ( IUnknown_QueryService(punk, &CLSID_SID_URLExecutionContext, &iid, &ppvOut) < 0 )
  {
    v6 = 0;
  }
  else
  {
    v8 = 0LL;
    sub_180008184(&v8);
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppvOut)(ppvOut, &unk_1806D87C0, &v8) < 0
      || (v6 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3), v6 < 0) )
    {
      *a3 = 2;
      v6 = 0;
    }
    sub_180008184(&v8);
  }
  sub_1800B27BC((volatile signed __int32 **)&ppvOut);
  return (unsigned int)v6;
}
