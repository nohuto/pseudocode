/*
 * XREFs of sub_1800ED644 @ 0x1800ED644
 * Callers:
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 *     sub_1800F10A0 @ 0x1800F10A0 (sub_1800F10A0.c)
 *     sub_1801401A0 @ 0x1801401A0 (sub_1801401A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800ED548 @ 0x1800ED548 (sub_1800ED548.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1800ED644(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  char v4; // al
  bool v5; // zf
  NTSTATUS v6; // ebx
  int v8; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(Buffer) = 0;
  v2 = sub_1800ED548(a1, (bool *)&Buffer);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_180145174(
      retaddr,
      2076LL,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (unsigned int)v2);
    return v3;
  }
  v4 = Buffer;
  if ( !(_BYTE)Buffer )
    goto LABEL_8;
  v5 = *(_BYTE *)(a1 + 349) == 0;
  Buffer = 0;
  if ( !v5 )
    v4 = 0;
  if ( !v4 )
LABEL_8:
    Buffer = 1;
  v6 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BCF075LL, 0LL, &Buffer, 4u, 0LL);
  if ( v6 >= 0 )
    return v3;
  v8 = v6 | 0x10000000;
  if ( v8 < 0 )
    sub_1800E45D0((int)retaddr, 2092, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v8);
  return (unsigned int)v8;
}
