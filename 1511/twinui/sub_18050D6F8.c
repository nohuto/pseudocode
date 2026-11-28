/*
 * XREFs of sub_18050D6F8 @ 0x18050D6F8
 * Callers:
 *     sub_18050D7B4 @ 0x18050D7B4 (sub_18050D7B4.c)
 *     sub_18050DB60 @ 0x18050DB60 (sub_18050DB60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18050D6F8(__int64 a1)
{
  __int64 *v1; // rbx
  IUnknown *v2; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 88);
  v2 = *(IUnknown **)(a1 + 88);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    return sub_180008184(v1);
  }
  return result;
}
