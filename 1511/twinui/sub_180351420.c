/*
 * XREFs of sub_180351420 @ 0x180351420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 */

bool __fastcall sub_180351420(__int64 a1)
{
  __int64 v1; // rax
  char v2; // cl

  v1 = sub_180309E58(a1);
  v2 = 0;
  if ( v1 )
    return *(_BYTE *)(*(_QWORD *)(v1 + 288) + 110LL) != 0;
  return v2;
}
