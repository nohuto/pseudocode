/*
 * XREFs of sub_1805C4030 @ 0x1805C4030
 * Callers:
 *     sub_1801718C0 @ 0x1801718C0 (sub_1801718C0.c)
 *     sub_1801718D0 @ 0x1801718D0 (sub_1801718D0.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1805C4030(__int64 a1, __int64 a2, IMalloc_vtbl *a3)
{
  IMalloc_vtbl *v3; // rdi
  int v5; // edx
  double v6; // xmm6_8
  unsigned int v7; // esi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax

  v3 = a3;
  if ( *(_BYTE *)(a1 + 44) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v5 = 0;
    if ( *(_DWORD *)(a1 + 120) && (unsigned int)(*(_DWORD *)(a1 + 168) - 3) > 3 )
    {
      v6 = 0.0;
      v7 = 0;
      do
      {
        if ( v7 >= *(_DWORD *)(a1 + 108) )
          break;
        AddRef = v3->AddRef;
        v5 = 0;
        if ( AddRef == (ULONG (__cdecl *)(IUnknown *__hidden))v3->Alloc )
        {
          v5 = sub_18051ECDC((__int64)v3, (unsigned __int64)AddRef + 1, a3);
          if ( v5 < 0 )
            continue;
        }
        a3 = (IMalloc_vtbl *)((char *)v3->QueryInterface + 8 * (__int64)v3->AddRef++);
        if ( a3 )
          *(double *)&a3->QueryInterface = v6;
        ++v7;
        v6 = v6 + (double)(*(_DWORD *)(a1 + 128) + *(_DWORD *)(a1 + 136));
      }
      while ( v5 >= 0 );
    }
  }
  return (unsigned int)v5;
}
