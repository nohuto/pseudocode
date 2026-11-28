/*
 * XREFs of sub_1801401A0 @ 0x1801401A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ED548 @ 0x1800ED548 (sub_1800ED548.c)
 *     sub_1800ED644 @ 0x1800ED644 (sub_1800ED644.c)
 */

LSTATUS __fastcall sub_1801401A0(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // di
  char v3; // al
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v5 = 0;
  v2 = *(_BYTE *)(v1 + 348);
  if ( (int)sub_1800ED548(a1, (bool *)&v5) >= 0 )
  {
    v3 = v5;
    *(_BYTE *)(v1 + 348) = v5;
    if ( v2 != v3 )
      sub_1800ED644(v1);
  }
  return RegNotifyChangeKeyValue(*(HKEY *)(v1 + 304), 1, 0x10000004u, *(HANDLE *)(v1 + 320), 1);
}
