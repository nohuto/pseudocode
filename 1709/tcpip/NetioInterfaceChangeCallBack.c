/*
 * XREFs of NetioInterfaceChangeCallBack @ 0x1C0014780
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall NetioInterfaceChangeCallBack(__int64 a1, __int64 **a2, __int64 a3, unsigned int a4)
{
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  int Parameter; // eax
  int v10; // r9d
  _QWORD v12[22]; // [rsp+60h] [rbp-D8h] BYREF

  v7 = 0LL;
  if ( *((_DWORD *)a2 + 2) )
  {
    v7 = v12;
    memset(v12, 0, 0xA8uLL);
    v8 = **a2;
    LOWORD(v12[0]) = *(_WORD *)a1;
    v12[1] = v8;
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
    v10 = v12[2];
    if ( Parameter < 0 )
      v10 = 0;
    LODWORD(v12[2]) = v10;
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16), v7, a4);
}
