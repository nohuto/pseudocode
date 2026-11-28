/*
 * XREFs of IppSetFLForwardingState @ 0x1C0167960
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     IppStartForwarding @ 0x1C0167C98 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0167D28 (IppStopForwarding.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppSetFLForwardingState(__int64 a1, char a2)
{
  __int64 v3; // rax
  _QWORD v5[9]; // [rsp+20h] [rbp-48h] BYREF
  char v6; // [rsp+78h] [rbp+10h] BYREF

  v6 = a2;
  memset(v5, 0, 0x38uLL);
  v5[2] = *(_QWORD *)(a1 + 104);
  v5[5] = &v6;
  v3 = *(_QWORD *)(a1 + 112);
  HIDWORD(v5[3]) = 20;
  LODWORD(v5[6]) = 1;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v3 + 24) + 16LL))(v5);
}
