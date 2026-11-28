/*
 * XREFs of IppAddUdpEspHeader @ 0x1C0173870
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSendUdpEspEncapsulationPorts @ 0x1C02280A8 (IpSecGetSendUdpEspEncapsulationPorts.c)
 */

__int64 __fastcall IppAddUdpEspHeader(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  char v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+42h] [rbp+Ah] BYREF
  __int16 v11; // [rsp+44h] [rbp+Ch]
  __int16 v12; // [rsp+46h] [rbp+Eh]
  char v13; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(a2 + 18192) + 192 * v3;
  IpSecGetSendUdpEspEncapsulationPorts(*(_QWORD *)(a1 + 8), &v9, &v10);
  v6 = *(unsigned int *)(a3 + 40);
  v7 = *(_QWORD *)(a3 + 32);
  v11 = __ROR2__(*(_WORD *)(a3 + 24), 8);
  v12 = 0;
  RtlCopyBufferToMdl(&v9, v7, v6, 8LL, &v13);
  ++*(_DWORD *)(v5 + 188);
  return 0LL;
}
