/*
 * XREFs of ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x1800048A0
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005D84 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AEA8 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BD36 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CPenSession *,10>::Add(unsigned int *Src, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 result; // rax
  unsigned int v8; // eax
  unsigned int v9; // esi
  void *v10; // rax
  void *v11; // rax
  void *v12; // rbp

  v2 = Src[23];
  v5 = v2 + 1;
  if ( v2 + 1 >= v2 )
  {
    v6 = Src[22];
    if ( v6 >= v5 )
    {
LABEL_3:
      Src[23] = v5;
      result = 0LL;
      *(_QWORD *)(*((_QWORD *)Src + 10) + 8LL * (v5 - 1)) = a2;
      return result;
    }
    if ( v6 < 0x7FFFFFFF )
    {
      v8 = 2 * v6;
      v9 = v5;
      if ( v8 > v5 )
        v9 = v8;
      if ( *((unsigned int **)Src + 10) == Src )
      {
        v10 = operator new[](saturated_mul(v9, 8uLL));
        *((_QWORD *)Src + 10) = v10;
        if ( v10 )
        {
          memcpy_0(v10, Src, 8LL * Src[22]);
LABEL_12:
          Src[22] = v9;
          goto LABEL_3;
        }
      }
      else
      {
        v11 = operator new[](saturated_mul(v9, 8uLL));
        v12 = v11;
        if ( v11 )
        {
          memcpy_0(v11, *((const void **)Src + 10), 8LL * Src[22]);
          operator delete[](*((void **)Src + 10));
          *((_QWORD *)Src + 10) = v12;
          goto LABEL_12;
        }
      }
    }
  }
  return 2147942414LL;
}
