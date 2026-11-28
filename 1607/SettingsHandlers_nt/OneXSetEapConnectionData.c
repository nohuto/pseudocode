/*
 * XREFs of OneXSetEapConnectionData @ 0x1802E3724
 * Callers:
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802E2D68 (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     GetAlignedSize @ 0x1802E314C (GetAlignedSize.c)
 *     IncrementDwordByAlignedSize @ 0x1802E3184 (IncrementDwordByAlignedSize.c)
 */

__int64 __fastcall OneXSetEapConnectionData(
        __int64 a1,
        _OWORD *a2,
        unsigned int a3,
        const void *a4,
        void *a5,
        __int64 a6)
{
  int v6; // r14d
  size_t v7; // rsi
  __int64 v10; // rcx
  unsigned int AlignedSize; // ebx
  unsigned int *v12; // r10
  const void *v13; // r11
  unsigned int v14; // edi
  _DWORD *v15; // rbp
  unsigned int *v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // r10d
  unsigned int v19; // r8d
  unsigned int *v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r9
  size_t Size; // [rsp+50h] [rbp+8h] BYREF

  LODWORD(Size) = 0;
  v6 = 0;
  v7 = a3;
  if ( !a1 || !a6 )
    return 87;
  AlignedSize = GetAlignedSize(0x44u, (unsigned int *)&Size);
  if ( !AlignedSize )
  {
    AlignedSize = IncrementDwordByAlignedSize(v10, (__int64)&Size);
    if ( !AlignedSize )
    {
      v14 = Size;
      if ( a4 )
      {
        if ( (_DWORD)v7 )
        {
          v6 = v7 + 20;
          if ( (unsigned int)v7 >= 0xFFFFFFEC )
            return 534;
          v14 = v6 + Size;
          if ( v6 + (int)Size < (unsigned int)Size )
            return 534;
        }
      }
      v15 = a5;
      if ( !a5 )
      {
        AlignedSize = 234;
LABEL_12:
        *v12 = v14;
        return AlignedSize;
      }
      if ( *v12 < v14 )
      {
        AlignedSize = 122;
        goto LABEL_12;
      }
      memcpy_0(a5, v13, (unsigned int)Size);
      v15[1] = v14;
      AlignedSize = GetAlignedSize(0x44u, (unsigned int *)&Size);
      if ( !AlignedSize )
      {
        *(_OWORD *)((char *)v15 + (unsigned int)v15[16] + 4) = *a2;
        AlignedSize = GetAlignedSize(0x20u, v15 + 15);
        if ( !AlignedSize )
        {
          v19 = *v16 + v6;
          if ( v19 < *v16 )
          {
            *v16 = -1;
            return 534;
          }
          *v16 = v19;
          if ( a4 && (_DWORD)v7 )
          {
            *(_DWORD *)(v17 + 20) |= 1u;
            AlignedSize = GetAlignedSize(v18, (unsigned int *)(v17 + 28));
            if ( !AlignedSize )
            {
              v22 = v21 + *v20;
              *(_DWORD *)(v21 + 24) = v6;
              *(_DWORD *)(v22 + 16) = v7;
              *(_OWORD *)v22 = *a2;
              memcpy_0((void *)(v22 + 20), a4, v7);
            }
          }
          else
          {
            *(_DWORD *)(v17 + 20) &= ~1u;
            AlignedSize = GetAlignedSize(v18, (unsigned int *)(v17 + 28));
            if ( !AlignedSize )
              *(_DWORD *)(v23 + 24) = 0;
          }
        }
      }
    }
  }
  return AlignedSize;
}
