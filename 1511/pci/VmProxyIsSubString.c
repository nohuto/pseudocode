/*
 * XREFs of VmProxyIsSubString @ 0x1C004E6F4
 * Callers:
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 *     VmProxyAddPath @ 0x1C004DE6C (VmProxyAddPath.c)
 *     VmProxyIsProxyDevice @ 0x1C004E668 (VmProxyIsProxyDevice.c)
 *     VmProxyRemovePath @ 0x1C004E7D0 (VmProxyRemovePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VmProxyIsSubString(unsigned __int16 *a1, __int64 a2, unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rax
  int v11; // r11d
  int v12; // r8d

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a1 )
    return (unsigned int)-1073741811;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  if ( v6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a1[v7] );
    if ( v7 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(a2 + 2 * v8) );
      while ( *a1 || *++a1 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( a1[v9] );
        if ( (_DWORD)v9 == (_DWORD)v8 )
        {
          v10 = a1;
          do
          {
            v11 = *(unsigned __int16 *)((char *)v10 + a2 - (_QWORD)a1);
            v12 = *v10 - v11;
            if ( v12 )
              break;
            ++v10;
          }
          while ( v11 );
          if ( !v12 )
          {
            *a3 = a1;
            return v3;
          }
        }
        a1 += (unsigned int)v9;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
