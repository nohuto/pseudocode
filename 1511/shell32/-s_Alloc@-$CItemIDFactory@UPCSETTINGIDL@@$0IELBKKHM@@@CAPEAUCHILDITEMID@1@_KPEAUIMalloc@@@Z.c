/*
 * XREFs of ?s_Alloc@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x180040194
 * Callers:
 *     ?s_CreateItemID@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18003FE2C (-s_CreateItemID@-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBUPCSETTINGIDL@@PEAUIProperty.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

_WORD *__fastcall CItemIDFactory<PCSETTINGIDL,2226236028>::s_Alloc(__int64 a1)
{
  SIZE_T v1; // rdi
  __int16 v2; // si
  _WORD *v3; // rax
  _WORD *v4; // rbx

  v1 = a1 + 8;
  v2 = a1;
  if ( (unsigned __int64)(a1 + 8) > 0x10001 )
    return 0LL;
  v3 = CoTaskMemAlloc(v1);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, v1);
    v4[2] = v2;
    *v4 = v1 - 2;
  }
  return v4;
}
