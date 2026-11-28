/*
 * XREFs of sub_1805CB590 @ 0x1805CB590
 * Callers:
 *     sub_1805CBC0C @ 0x1805CBC0C (sub_1805CBC0C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805CB590(__int64 a1)
{
  __int64 v2; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 && (int)GetApplicationURL(v2, &hMem) >= 0 )
  {
    if ( hMem )
    {
      LocalFree(hMem);
      *(_DWORD *)(a1 + 228) = 1;
    }
  }
}
