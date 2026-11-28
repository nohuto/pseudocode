/*
 * XREFs of MIDL_user_free @ 0x1C0203C90
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 */

void __stdcall MIDL_user_free(void *a1)
{
  void *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  WfpPoolFree(&v1);
}
