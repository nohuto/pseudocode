/*
 * XREFs of EfspGetSetEfsInfo @ 0x1C02234B0
 * Callers:
 *     EfsGetEfsStreamInfo @ 0x1C021E290 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C021EC30 (EfsSetEfsStreamInfo.c)
 * Callees:
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0223744 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspLocateStreamTransitionMetadata @ 0x1C0223BC4 (EfspLocateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfspGetSetEfsInfo(_WORD *Src, size_t Size, int a3, char a4, _DWORD *a5, int a6)
{
  unsigned int v8; // r14d
  unsigned int StreamTransitionMetadata; // r10d
  int v10; // r9d
  _DWORD *v11; // rax
  int v12; // ecx
  __int16 v13; // cx
  _DWORD *v14; // rax
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  __int64 v17; // rsi
  _DWORD *v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+48h] [rbp-8h] BYREF
  int v22; // [rsp+78h] [rbp+28h] BYREF

  v22 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v8 = Size;
  StreamTransitionMetadata = 0;
  v10 = 0;
  if ( (unsigned int)Size < 0x20 )
    return (unsigned int)-1073739509;
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v11 = a5;
      if ( !a4 )
      {
        *(_DWORD *)Src = *a5;
        return StreamTransitionMetadata;
      }
      v12 = *(_DWORD *)Src;
LABEL_8:
      *v11 = v12;
      return StreamTransitionMetadata;
    case 3:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( !a4 )
      {
        Src[6] = *(_WORD *)a5 | 0x8000;
        return StreamTransitionMetadata;
      }
      return (unsigned int)-1073741637;
    case 9:
      if ( a6 != 2 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        v13 = Src[6];
        if ( v13 < 0 )
        {
          *(_WORD *)a5 = v13 & 0x7FFF;
          return StreamTransitionMetadata;
        }
      }
      return (unsigned int)-1073741637;
    case 4:
      if ( a6 != 16 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_OWORD *)a5 = *((_OWORD *)Src + 1);
        return StreamTransitionMetadata;
      }
      return (unsigned int)-1073741811;
    case 5:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v11 = a5;
      if ( !a4 )
      {
        *((_DWORD *)Src + 1) = *a5;
        return StreamTransitionMetadata;
      }
      v12 = *((_DWORD *)Src + 1);
      goto LABEL_8;
    case 6:
      if ( a6 != 32 )
        return (unsigned int)-1073741820;
      v14 = a5;
      if ( a4 )
      {
        *(_OWORD *)a5 = *(_OWORD *)Src;
        *((_OWORD *)v14 + 1) = *((_OWORD *)Src + 1);
      }
      else
      {
        *(_OWORD *)Src = *(_OWORD *)a5;
        *((_OWORD *)Src + 1) = *((_OWORD *)v14 + 1);
      }
      break;
    case 7:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        v15 = a5;
        *a5 = 16;
        v15[1] = *(_DWORD *)Src;
        return StreamTransitionMetadata;
      }
      return (unsigned int)-1073741811;
    case 8:
      return (unsigned int)-1073741637;
    case 11:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      v16 = a5;
      if ( a4 )
      {
        *a5 = *((_DWORD *)Src + 1);
        *((_BYTE *)v16 + 4) = *((_BYTE *)Src + 14);
      }
      else
      {
        *((_DWORD *)Src + 1) = *a5;
        *((_BYTE *)Src + 14) = *((_BYTE *)v16 + 4);
      }
      break;
    case 10:
      if ( a6 != 48 )
        return (unsigned int)-1073741820;
      v17 = (__int64)a5;
      if ( a4 || (*a5 & 1) != 0 )
      {
        StreamTransitionMetadata = EfspLocateStreamTransitionMetadata(
                                     (_DWORD)Src,
                                     Size,
                                     (unsigned int)&v20,
                                     (unsigned int)&v21,
                                     (__int64)&v22);
        if ( (StreamTransitionMetadata & 0x80000000) != 0 )
          return StreamTransitionMetadata;
        v10 = v22;
      }
      StreamTransitionMetadata = EfspGetSetEfsStreamTransitionMetadata(Src, v8, v10, a4, v17);
      if ( (StreamTransitionMetadata & 0x80000000) == 0 )
      {
        v18 = *(_DWORD **)(v17 + 32);
        if ( v18 )
          *v18 = *(_DWORD *)(v17 + 40);
      }
      break;
    default:
      return (unsigned int)-1073741811;
  }
  return StreamTransitionMetadata;
}
