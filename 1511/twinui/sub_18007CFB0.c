/*
 * XREFs of sub_18007CFB0 @ 0x18007CFB0
 * Callers:
 *     sub_1800FF2B0 @ 0x1800FF2B0 (sub_1800FF2B0.c)
 * Callees:
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 */

int __fastcall sub_18007CFB0(_QWORD *a1, void *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  _QWORD *v6; // rdx

  v2 = a1 + 10;
  v4 = a1[11];
  if ( v4 == a1[13] && (int)sub_180123E40(a1 + 10, v4 + 1) < 0 )
  {
    LODWORD(v5) = DwmUnregisterThumbnail(a2);
  }
  else
  {
    ++v2[1];
    v5 = *v2;
    v6 = (_QWORD *)(*v2 + 8 * (v2[1] - 1));
    if ( v6 )
      *v6 = a2;
  }
  return v5;
}
