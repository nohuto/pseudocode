/*
 * XREFs of ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1802DCEA8
 * Callers:
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1802DD07C (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     Stream_WriteStringW @ 0x1802A4560 (Stream_WriteStringW.c)
 */

int __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save(HDSA *a1, IStream *a2)
{
  int result; // eax
  int i; // ebx
  __int64 *ItemPtr; // rbp
  int pv; // [rsp+20h] [rbp-28h] BYREF

  if ( *a1 )
    pv = *(_DWORD *)*a1;
  else
    pv = 0;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < pv; ++i )
  {
    ItemPtr = (__int64 *)g_pfn_DSA_GetItemPtr(*a1, i);
    result = Stream_WriteStringW((__int64)a2, ItemPtr[2]);
    if ( result >= 0 )
      result = IStream_Write(a2, ItemPtr, 0xCu);
  }
  return result;
}
