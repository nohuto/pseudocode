/*
 * XREFs of sub_18035DA70 @ 0x18035DA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18035D144 @ 0x18035D144 (sub_18035D144.c)
 *     sub_18035ED80 @ 0x18035ED80 (sub_18035ED80.c)
 */

int __fastcall sub_18035DA70(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  void *v4; // rcx

  v1 = a1[2];
  v3 = *(_QWORD *)(v1 + 16);
  if ( v3 )
  {
    LODWORD(v1) = sub_18035D144(*(_QWORD *)(v1 + 16));
    if ( (_DWORD)v1 )
      LODWORD(v1) = sub_18035ED80(v3, a1[1]);
  }
  v4 = (void *)a1[3];
  if ( v4 )
    LODWORD(v1) = SetEvent(v4);
  return v1;
}
