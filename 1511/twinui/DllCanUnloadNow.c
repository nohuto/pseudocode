/*
 * XREFs of DllCanUnloadNow @ 0x180129E60
 * Callers:
 *     <none>
 * Callees:
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __stdcall DllCanUnloadNow()
{
  __int64 (*v0)(); // rbx
  int v1; // eax

  if ( (dword_18075F608 & 1) == 0 )
  {
    qword_18075FC18 = (__int64)&qword_18075FC08;
    dword_18075F608 |= 1u;
    *(_QWORD *)&qword_18075FC08 = off_18060EE08;
    atexit(sub_180176B80);
  }
  v0 = *(__int64 (**)())(*(_QWORD *)&qword_18075FC08 + 24LL);
  if ( v0 == sub_1800BEA50 )
    v1 = dword_18075FC20;
  else
    v1 = ((__int64 (__fastcall *)(int *))v0)(&qword_18075FC08);
  return v1 != 0;
}
