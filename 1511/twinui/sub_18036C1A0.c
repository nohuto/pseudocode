/*
 * XREFs of sub_18036C1A0 @ 0x18036C1A0
 * Callers:
 *     sub_180375EB0 @ 0x180375EB0 (sub_180375EB0.c)
 * Callees:
 *     sub_1803716A0 @ 0x1803716A0 (sub_1803716A0.c)
 */

__int64 __fastcall sub_18036C1A0(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // r10d
  void *v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 - 176;
  v2 = *(_DWORD *)(*(_QWORD *)(a1 - 64) + 28LL);
  if ( (v2 & 0xFFF) != 0 )
    v3 = (void *)(*(unsigned int *)(*(_QWORD *)(v1 + 112) + 28LL)
                - (unsigned __int64)(v2 & 0xFFF)
                + *(_QWORD *)(v1 + 112)
                + 4096LL);
  else
    v3 = (void *)(*(_QWORD *)(v1 + 112) + *(unsigned int *)(*(_QWORD *)(v1 + 112) + 28LL));
  v4 = *(_DWORD *)(a1 - 80) - v2 - (v2 & 0xFFF);
  VirtualUnlock(v3, v4);
  v7 = 0LL;
  v5 = sub_1803716A0(v1, v3, v4, 0LL, &v7);
  if ( v7 )
    operator delete[](v7);
  return v5;
}
