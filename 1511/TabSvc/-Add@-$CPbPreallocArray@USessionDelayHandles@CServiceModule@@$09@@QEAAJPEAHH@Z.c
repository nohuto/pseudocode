/*
 * XREFs of ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x1800048A0
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800051C0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000AE10 (--_U@YAPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000AE1C (--_V@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x18000BD56 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Add(unsigned int *Src, _DWORD *a2)
{
  unsigned int v2; // eax
  unsigned int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebp
  void *v11; // rax
  void *v12; // rax
  void *v13; // r14

  v2 = Src[43];
  v5 = v2 + 1;
  if ( v2 + 1 < v2 )
    return (unsigned int)-2147024882;
  v6 = Src[42];
  v7 = 0;
  if ( v6 < v5 )
  {
    if ( v6 < 0x7FFFFFFF )
    {
      v9 = 2 * v6;
      v10 = v5;
      if ( v9 > v5 )
        v10 = v9;
      if ( *((unsigned int **)Src + 20) == Src )
      {
        v11 = operator new[](saturated_mul(v10, 0x10uLL));
        *((_QWORD *)Src + 20) = v11;
        if ( v11 )
        {
          memcpy_0(v11, Src, 16LL * Src[42]);
LABEL_14:
          Src[42] = v10;
          goto LABEL_3;
        }
      }
      else
      {
        v12 = operator new[](saturated_mul(v10, 0x10uLL));
        v13 = v12;
        if ( v12 )
        {
          memcpy_0(v12, *((const void **)Src + 20), 16LL * Src[42]);
          operator delete[](*((void **)Src + 20));
          *((_QWORD *)Src + 20) = v13;
          goto LABEL_14;
        }
      }
    }
    return (unsigned int)-2147024882;
  }
LABEL_3:
  Src[43] = v5;
  *a2 = v5 - 1;
  return v7;
}
