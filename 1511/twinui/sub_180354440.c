/*
 * XREFs of sub_180354440 @ 0x180354440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803532C4 @ 0x1803532C4 (sub_1803532C4.c)
 *     sub_180355F68 @ 0x180355F68 (sub_180355F68.c)
 */

int __fastcall sub_180354440(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  void *v4; // rcx

  v1 = a1[2];
  v3 = *(_QWORD *)(v1 + 16);
  if ( v3 )
  {
    LODWORD(v1) = sub_1803532C4(*(_QWORD *)(v1 + 16));
    if ( (_DWORD)v1 )
      LODWORD(v1) = sub_180355F68(v3, *(_QWORD *)(a1[1] + 24LL), *(_QWORD *)(a1[1] + 48LL), *(_QWORD *)(a1[1] + 72LL));
  }
  v4 = (void *)a1[3];
  if ( v4 )
    LODWORD(v1) = SetEvent(v4);
  return v1;
}
