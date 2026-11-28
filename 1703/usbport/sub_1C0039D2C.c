/*
 * XREFs of sub_1C0039D2C @ 0x1C0039D2C
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C0007BAC @ 0x1C0007BAC (sub_1C0007BAC.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 */

__int64 __fastcall sub_1C0039D2C(__int64 a1)
{
  ULONG_PTR v1; // rbx
  struct _KEVENT *v2; // rsi
  unsigned int v3; // edi
  int v4; // eax
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F445052u);
  v2 = sub_1C001C340(*(_QWORD *)(v1 + 16));
  *(_QWORD *)(v1 + 1024) = v2;
  v3 = v2 == 0LL ? 0xC000009A : 0;
  if ( v2 )
  {
    v4 = sub_1C0007BAC(*(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 1048), (ULONG_PTR)v2);
    v5 = *(_QWORD *)(v1 + 16);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_1C001BD4C(v5, v2, 4, 12);
      sub_1C0004AA4(*(_QWORD *)(v1 + 16), (__int64)v2, 0xCu);
      *(_QWORD *)(v1 + 1024) = 0LL;
    }
    else
    {
      sub_1C001BD4C(v5, v2, 4, 13);
    }
  }
  return v3;
}
