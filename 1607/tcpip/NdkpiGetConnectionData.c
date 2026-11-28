/*
 * XREFs of NdkpiGetConnectionData @ 0x1C0190FD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pqqqq @ 0x1C011C7A4 (Template_pqqqq.c)
 */

__int64 __fastcall NdkpiGetConnectionData(__int64 a1, int *a2, int *a3, __int64 a4, int *a5)
{
  unsigned int v8; // r14d
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  GUID v13; // [rsp+40h] [rbp-48h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x400000) != 0 )
  {
    v9 = -1;
    if ( a5 )
      v10 = *a5;
    else
      v10 = -1;
    if ( a3 )
      v11 = *a3;
    else
      LOBYTE(v11) = -1;
    if ( a2 )
      v9 = *a2;
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a1;
    Template_pqqqq(v9, &NDKPI_GET_CONNECT_DATA, &v13, a1, v9, v11, v10, v8);
  }
  return v8;
}
