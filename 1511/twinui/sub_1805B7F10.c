/*
 * XREFs of sub_1805B7F10 @ 0x1805B7F10
 * Callers:
 *     sub_1802EC7BC @ 0x1802EC7BC (sub_1802EC7BC.c)
 *     sub_1802F5470 @ 0x1802F5470 (sub_1802F5470.c)
 *     sub_1802F580C @ 0x1802F580C (sub_1802F580C.c)
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 *     sub_1802FAD2C @ 0x1802FAD2C (sub_1802FAD2C.c)
 *     sub_18030B478 @ 0x18030B478 (sub_18030B478.c)
 *     sub_18033C4BC @ 0x18033C4BC (sub_18033C4BC.c)
 *     sub_18033FA9C @ 0x18033FA9C (sub_18033FA9C.c)
 *     sub_180340550 @ 0x180340550 (sub_180340550.c)
 *     sub_180340B04 @ 0x180340B04 (sub_180340B04.c)
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_18036ED88 @ 0x18036ED88 (sub_18036ED88.c)
 *     sub_1803717C0 @ 0x1803717C0 (sub_1803717C0.c)
 *     sub_18037984C @ 0x18037984C (sub_18037984C.c)
 *     sub_18037AD0C @ 0x18037AD0C (sub_18037AD0C.c)
 *     sub_1805168F4 @ 0x1805168F4 (sub_1805168F4.c)
 *     sub_1805374C4 @ 0x1805374C4 (sub_1805374C4.c)
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805B7F10(__int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
