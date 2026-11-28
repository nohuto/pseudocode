/*
 * XREFs of sub_1802CECAC @ 0x1802CECAC
 * Callers:
 *     sub_1802CEB40 @ 0x1802CEB40 (sub_1802CEB40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802CED58 @ 0x1802CED58 (sub_1802CED58.c)
 *     sub_1802CEF38 @ 0x1802CEF38 (sub_1802CEF38.c)
 */

__int64 __fastcall sub_1802CECAC(int a1)
{
  HRESULT v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  int v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+68h] [rbp+20h] BYREF

  v2 = -2147467259;
  v3 = 0;
  v4 = sub_1802CEF38();
  if ( v4 )
  {
    do
    {
      if ( v2 == -2147024637 )
        break;
      v7 = 0LL;
      sub_180008184(&v7);
      v2 = sub_1802CED58(a1, v3, (unsigned int)&v7, (unsigned int)&v6, (__int64)&pidlFolder);
      if ( v2 >= 0 )
      {
        if ( !v6 )
          v2 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
        ILFree((LPITEMIDLIST)pidlFolder);
      }
      sub_180008184(&v7);
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)v2;
}
