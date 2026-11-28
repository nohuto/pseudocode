/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x1C007BC40
 * Callers:
 *     TcpCloseListener @ 0x1C007BBA4 (TcpCloseListener.c)
 * Callees:
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00688CC (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C007BD3C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  _QWORD *v4; // r14
  void (__fastcall *v5)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]
  _QWORD v11[2]; // [rsp+50h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 16);
    a1 = (_QWORD *)*a1;
    if ( (*(_DWORD *)(v2 + 28) & 1) != 0 )
    {
      InetReleasePort(TcpPortPool);
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 40),
        *(_QWORD *)(v2 + 96),
        *(_WORD *)(v2 + 114),
        (_DWORD *)(v2 + 312),
        v2 + 216);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
      {
        v11[0] = v2;
        v11[1] = 0LL;
        Template_phqp(
          v3,
          (unsigned int)&TCP_RELEASE_PORT,
          (unsigned int)v11,
          v2,
          __ROR2__(*(_WORD *)(v2 + 114), 8),
          0,
          0);
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    v4 = *(_QWORD **)(v2 + 208);
    if ( v4 )
    {
      do
      {
        v7 = (_QWORD *)*v4;
        v9 = 0LL;
        v8 = *(_QWORD *)(v2 + 200);
        v10 = 0LL;
        v9 = v4[1];
        LODWORD(v10) = *((_DWORD *)v4 + 4);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(v2 + 192) + 24LL))(v8, &v9);
        ExFreePoolWithTag(v4, 0);
        v4 = v7;
      }
      while ( v7 );
    }
    v5 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 136);
    if ( v5 )
      v5(*(_QWORD *)(v2 + 144), 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
