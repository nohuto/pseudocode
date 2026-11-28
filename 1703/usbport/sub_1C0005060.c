/*
 * XREFs of sub_1C0005060 @ 0x1C0005060
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C003C270 @ 0x1C003C270 (sub_1C003C270.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0005060(__int64 a1)
{
  _QWORD *v1; // rbx
  struct _MDL *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = *(_QWORD **)(a1 + 696);
  if ( v1 )
  {
    v3 = (struct _MDL *)v1[1];
    if ( v3 )
      IoFreeMdl(v3);
    v4 = (void *)v1[4];
    if ( v4 )
      ExFreePoolWithTag(v4, 0x70627375u);
    v5 = (void *)v1[7];
    if ( v5 )
      ExFreePoolWithTag(v5, 0x70627375u);
    ExFreePoolWithTag(v1, 0x70627375u);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
}
