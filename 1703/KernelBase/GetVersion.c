/*
 * XREFs of GetVersion @ 0x18006F060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall GetVersion()
{
  __int64 (*v0)(void); // rax
  DWORD v1; // ebx

  v0 = (__int64 (*)(void))qword_18021A6F8;
  v1 = 0;
  if ( qword_18021A6F8 )
    return v0();
  v0 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 2LL);
  qword_18021A6F8 = (__int64)v0;
  if ( v0 )
    return v0();
  return v1;
}
