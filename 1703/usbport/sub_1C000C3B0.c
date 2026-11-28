/*
 * XREFs of sub_1C000C3B0 @ 0x1C000C3B0
 * Callers:
 *     sub_1C000CE40 @ 0x1C000CE40 (sub_1C000CE40.c)
 *     sub_1C000DFD0 @ 0x1C000DFD0 (sub_1C000DFD0.c)
 *     sub_1C000E790 @ 0x1C000E790 (sub_1C000E790.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000C3B0(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r11
  ULONG_PTR v11; // r8
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811093607;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = a2;
  }
  v6 = *(_QWORD *)(a2 + 232);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    v4 = *(_QWORD *)(a2 + 232);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 827870823;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = a2;
    }
    v9 = *(_QWORD *)(v6 + 16);
    if ( v9 == v2 + 4432 )
    {
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 844648039;
        *(_QWORD *)(v15 + 8) = v9;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = a2;
      }
      *(_QWORD *)(a2 + 232) = 0LL;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 64);
      v11 = v9 - 16;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 861425255;
        *(_QWORD *)(v12 + 8) = v11;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = a2;
      }
      if ( *(_DWORD *)(v11 + 48) != 1131967060 )
        KeBugCheckEx(0xFEu, 6uLL, v11, 0x43787254uLL, 0LL);
      *(_QWORD *)(a2 + 232) = v11;
    }
  }
  result = v4;
  *(_QWORD *)(a2 + 224) = v4;
  return result;
}
