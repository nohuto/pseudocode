/*
 * XREFs of ?GetIconLocation@CShortcut@@UEAAJPEAPEAGPEAH@Z @ 0x18050B140
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C0E0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShortcut::GetIconLocation(CShortcut *this, unsigned __int16 **a2, int *a3)
{
  __int64 result; // rax
  OLECHAR psz[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, __int64, int *))(**((_QWORD **)this + 10) + 128LL))(
             *((_QWORD *)this + 10),
             psz,
             260LL,
             a3);
  if ( (int)result >= 0 )
    return SHSysAllocString(psz, a2);
  return result;
}
