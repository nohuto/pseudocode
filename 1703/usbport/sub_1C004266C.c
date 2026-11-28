/*
 * XREFs of sub_1C004266C @ 0x1C004266C
 * Callers:
 *     sub_1C0020E60 @ 0x1C0020E60 (sub_1C0020E60.c)
 *     DllUnload @ 0x1C003D280 (DllUnload.c)
 * Callees:
 *     <none>
 */

void sub_1C004266C()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  v0 = (PVOID *)qword_1C004A540;
  v1 = 8LL;
  do
  {
    if ( *v0 )
    {
      ExDeleteLookasideListEx((PLOOKASIDE_LIST_EX)((char *)*v0 + 16));
      ExFreePoolWithTag(*v0, 0x4C627375u);
      *v0 = 0LL;
    }
    ++v0;
    --v1;
  }
  while ( v1 );
}
