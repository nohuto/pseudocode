/*
 * XREFs of sub_1803544A0 @ 0x1803544A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1803532C4 @ 0x1803532C4 (sub_1803532C4.c)
 */

int __fastcall sub_1803544A0(__int64 *a1)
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
    {
      if ( !*(_QWORD *)(v3 + 376) )
        LODWORD(v1) = (unsigned int)sub_180008134((__int64 *)(v3 + 376), a1[1]);
    }
  }
  v4 = (void *)a1[3];
  if ( v4 )
    LODWORD(v1) = SetEvent(v4);
  return v1;
}
