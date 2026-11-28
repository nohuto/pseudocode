/*
 * XREFs of sub_1C0007A70 @ 0x1C0007A70
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 * Callees:
 *     sub_1C0007B20 @ 0x1C0007B20 (sub_1C0007B20.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0007A70(_QWORD *IoObject)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rax

  v1 = IoObject[8];
  sub_1C0014520(v1);
  v1 += 6136LL;
  sub_1C0023700(v1, 0LL, 992LL);
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 840));
  *(_DWORD *)(v1 + 856) = 0;
  *(_DWORD *)(v1 + 928) = 0;
  *(_QWORD *)(v1 + 968) = IoObject;
  *(_DWORD *)(v1 + 852) = 2000;
  *(_DWORD *)(v1 + 944) = 2000;
  *(_QWORD *)(v1 + 936) = off_1C004A030;
  v3 = sub_1C0007B20(IoObject);
  *(_QWORD *)(v1 + 984) = v3;
  return v3 == 0 ? 0xC000009A : 0;
}
