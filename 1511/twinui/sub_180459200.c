/*
 * XREFs of sub_180459200 @ 0x180459200
 * Callers:
 *     sub_180452420 @ 0x180452420 (sub_180452420.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_18045CFB0 @ 0x18045CFB0 (sub_18045CFB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180459200(HACCEL *a1)
{
  HACCEL v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DestroyAcceleratorTable(v1);
  return (int)v1;
}
