/*
 * XREFs of ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x180004490
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005A44 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AECC (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CPenSession *,10>::Add(unsigned int *Src, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r8d
  unsigned int v6; // ebp
  unsigned int v7; // eax
  signed int v8; // esi
  int v9; // edi
  unsigned int v11; // eax
  unsigned int v12; // r14d
  void *v13; // rax
  void *v14; // rax
  void *v15; // r15

  v3 = Src[23];
  if ( v3 + 1 < v3 )
  {
    v9 = -2147024882;
    goto LABEL_6;
  }
  v6 = v3 + 1;
  v7 = Src[22];
  v8 = 0;
  if ( v7 >= v3 + 1 )
    goto LABEL_3;
  v9 = -2147024882;
  v8 = v7 >= 0x7FFFFFFF ? 0x8007000E : 0;
  if ( v7 < 0x7FFFFFFF )
  {
    v11 = 2 * v7;
    v12 = v3 + 1;
    if ( v11 > v6 )
      v12 = v11;
    if ( *((unsigned int **)Src + 10) == Src )
    {
      v13 = operator new[](saturated_mul(v12, 8uLL));
      *((_QWORD *)Src + 10) = v13;
      if ( !v13 )
        goto LABEL_6;
      v8 = 0;
      memcpy_0(v13, Src, 8LL * Src[22]);
    }
    else
    {
      v14 = operator new[](saturated_mul(v12, 8uLL));
      v15 = v14;
      if ( !v14 )
        goto LABEL_6;
      v8 = 0;
      memcpy_0(v14, *((const void **)Src + 10), 8LL * Src[22]);
      operator delete[](*((void **)Src + 10));
      *((_QWORD *)Src + 10) = v15;
    }
    Src[22] = v12;
  }
  if ( v8 >= 0 )
LABEL_3:
    Src[23] = v6;
  v9 = v8;
  if ( v8 < 0 )
    return (unsigned int)v9;
  a3 = Src[23] - 1;
LABEL_6:
  if ( v9 >= 0 )
    *(_QWORD *)(*((_QWORD *)Src + 10) + 8LL * a3) = a2;
  return (unsigned int)v9;
}
