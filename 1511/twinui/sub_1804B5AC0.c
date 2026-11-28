/*
 * XREFs of sub_1804B5AC0 @ 0x1804B5AC0
 * Callers:
 *     sub_1804B4F14 @ 0x1804B4F14 (sub_1804B4F14.c)
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 *     sub_1804B6768 @ 0x1804B6768 (sub_1804B6768.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_1804B5AC0(__int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax
  HICON hIcon[3]; // [rsp+20h] [rbp-18h]

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      *(_OWORD *)hIcon = *(_OWORD *)(*(_QWORD *)a1 + 16LL * i);
      if ( hIcon[0] )
        LocalFree(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon(hIcon[1]);
    }
    result = LocalFree(*(HLOCAL *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
