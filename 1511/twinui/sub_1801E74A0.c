/*
 * XREFs of sub_1801E74A0 @ 0x1801E74A0
 * Callers:
 *     sub_1801E5B00 @ 0x1801E5B00 (sub_1801E5B00.c)
 *     sub_1801E60F0 @ 0x1801E60F0 (sub_1801E60F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E5A5C @ 0x1801E5A5C (sub_1801E5A5C.c)
 *     sub_1801E72B4 @ 0x1801E72B4 (sub_1801E72B4.c)
 *     sub_1803B155C @ 0x1803B155C (sub_1803B155C.c)
 */

void __fastcall sub_1801E74A0(__int64 a1, int a2)
{
  __int64 *v4; // rdi
  void *v5; // rbx
  void *pData; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 120) )
  {
    sub_1801E72B4(a1);
    v4 = (__int64 *)(a1 + 136);
    if ( (int)sub_1801E5A5C(*(_QWORD *)(a1 + 136), a2, (__int64 **)&pData) >= 0 )
    {
      v5 = pData;
      if ( !SHCreateThread(sub_1801E7550, pData, 8u, 0LL) )
      {
        if ( v5 )
          sub_1803B155C(v5);
      }
    }
    sub_180008184(v4);
  }
}
