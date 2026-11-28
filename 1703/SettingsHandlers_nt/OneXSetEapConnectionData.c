/*
 * XREFs of OneXSetEapConnectionData @ 0x180293DC4
 * Callers:
 *     ?XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802932CC (-XopParseEapConfig@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     GetAlignedSize @ 0x1802937D8 (GetAlignedSize.c)
 *     IncrementDwordByAlignedSize @ 0x180293818 (IncrementDwordByAlignedSize.c)
 */

__int64 __fastcall OneXSetEapConnectionData(
        void *a1,
        _OWORD *a2,
        unsigned int a3,
        const void *a4,
        void *a5,
        unsigned int *a6)
{
  int v6; // r15d
  size_t v7; // rbp
  unsigned int *v9; // rsi
  __int64 v10; // rcx
  unsigned int AlignedSize; // ebx
  int v12; // r12d
  unsigned int v13; // edi
  _DWORD *v14; // r14
  int v15; // ecx
  unsigned int v16; // esi
  _OWORD *v17; // rdi
  int *v18; // rdx
  __int64 v19; // r11
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int *v22; // rdx
  __int64 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // r11
  unsigned int Size[18]; // [rsp+20h] [rbp-48h] BYREF
  void *Src; // [rsp+70h] [rbp+8h] BYREF
  _OWORD *v29; // [rsp+78h] [rbp+10h]

  v29 = a2;
  Src = a1;
  Size[0] = 0;
  v6 = 0;
  v7 = a3;
  if ( !a1 )
    return 87;
  v9 = a6;
  if ( !a6 )
    return 87;
  AlignedSize = GetAlignedSize(0x44u, Size);
  if ( !AlignedSize )
  {
    AlignedSize = IncrementDwordByAlignedSize(v10, (__int64)Size);
    if ( !AlignedSize )
    {
      v12 = -1;
      v13 = Size[0];
      if ( a4 && (_DWORD)v7 )
      {
        if ( (unsigned int)v7 >= 0xFFFFFFEC )
          return 534;
        v6 = v7 + 20;
        if ( (unsigned int)(v7 + 20 + Size[0]) < Size[0] )
          return 534;
        v13 = v7 + 20 + Size[0];
      }
      v14 = a5;
      if ( !a5 )
      {
        AlignedSize = 234;
LABEL_13:
        *v9 = v13;
        return AlignedSize;
      }
      if ( *v9 < v13 )
      {
        AlignedSize = 122;
        goto LABEL_13;
      }
      memcpy_0(a5, Src, Size[0]);
      v14[1] = v13;
      AlignedSize = GetAlignedSize(0x44u, (unsigned int *)&Src);
      if ( !AlignedSize )
      {
        v16 = v15 - 36;
        v17 = v29;
        *(_OWORD *)((char *)v14 + (unsigned int)v14[16] + 4) = *v29;
        AlignedSize = GetAlignedSize(v15 - 36, v14 + 15);
        if ( !AlignedSize )
        {
          v20 = *v18;
          v21 = *v18 + v6;
          if ( v21 >= *v18 )
            v12 = *v18 + v6;
          *v18 = v12;
          if ( v21 >= v20 )
          {
            if ( a4 && (_DWORD)v7 )
            {
              *(_DWORD *)(v19 + 20) |= 1u;
              AlignedSize = GetAlignedSize(v16, (unsigned int *)(v19 + 28));
              if ( !AlignedSize )
              {
                v24 = v23 + *v22;
                *(_DWORD *)(v23 + 24) = v6;
                *(_DWORD *)(v24 + 16) = v7;
                *(_OWORD *)v24 = *v17;
                memcpy_0((void *)(v24 + 20), a4, v7);
              }
            }
            else
            {
              *(_DWORD *)(v19 + 20) &= ~1u;
              AlignedSize = GetAlignedSize(v16, (unsigned int *)(v19 + 28));
              if ( !AlignedSize )
                *(_DWORD *)(v25 + 24) = 0;
            }
            return AlignedSize;
          }
          return 534;
        }
      }
    }
  }
  return AlignedSize;
}
