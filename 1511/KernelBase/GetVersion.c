/*
 * XREFs of GetVersion @ 0x18006AC80
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

DWORD __stdcall GetVersion()
{
  __int64 (__fastcall *v0)(_QWORD); // rbx
  DWORD v1; // edi

  v0 = (__int64 (__fastcall *)(_QWORD))qword_1801C2510;
  v1 = 0;
  if ( qword_1801C2510 )
    return v0(v0);
  qword_1801C2510 = SbSelectProcedure(2880154539LL, 0LL, "kLsE", 2LL);
  v0 = (__int64 (__fastcall *)(_QWORD))qword_1801C2510;
  if ( qword_1801C2510 )
    return v0(v0);
  return v1;
}
