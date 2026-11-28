/*
 * XREFs of ?OnInvoke@CDragVisualAcc@@UEAAXUtagPOINT@@@Z @ 0x180564F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDragVisualAcc::OnInvoke(CDragVisualAcc *this, struct tagPOINT a2)
{
  __int64 v2; // rdx
  HWND v3; // rbx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 4) == 2 )
    {
      v3 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 112LL))(*((_QWORD *)this + 4));
      PostMessageW(v3, 0x201u, 1uLL, LOWORD(a2.x) | (LOWORD(a2.y) << 16));
      PostMessageW(v3, 0x202u, 1uLL, LOWORD(a2.x) | (LOWORD(a2.y) << 16));
    }
  }
}
