/*
 * XREFs of ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x1800043D8
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180004EB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AECC (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000BBE0 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Add(unsigned int *Src, _DWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v5; // ebp
  unsigned int v6; // eax
  signed int v7; // esi
  unsigned int v8; // edi
  unsigned int v10; // eax
  unsigned int v11; // r14d
  void *v12; // rax
  void *v13; // rax
  void *v14; // r15

  v2 = Src[43];
  if ( v2 + 1 < v2 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    v5 = v2 + 1;
    v6 = Src[42];
    v7 = 0;
    if ( v6 >= v2 + 1 )
      goto LABEL_3;
    v8 = -2147024882;
    v7 = v6 >= 0x7FFFFFFF ? 0x8007000E : 0;
    if ( v6 < 0x7FFFFFFF )
    {
      v10 = 2 * v6;
      v11 = v2 + 1;
      if ( v10 > v5 )
        v11 = v10;
      if ( *((unsigned int **)Src + 20) == Src )
      {
        v12 = operator new[](saturated_mul(v11, 0x10uLL));
        *((_QWORD *)Src + 20) = v12;
        if ( !v12 )
          return v8;
        v7 = 0;
        memcpy_0(v12, Src, 16LL * Src[42]);
      }
      else
      {
        v13 = operator new[](saturated_mul(v11, 0x10uLL));
        v14 = v13;
        if ( !v13 )
          return v8;
        v7 = 0;
        memcpy_0(v13, *((const void **)Src + 20), 16LL * Src[42]);
        operator delete[](*((void **)Src + 20));
        *((_QWORD *)Src + 20) = v14;
      }
      Src[42] = v11;
    }
    if ( v7 >= 0 )
LABEL_3:
      Src[43] = v5;
    v8 = v7;
    if ( v7 >= 0 )
      *a2 = Src[43] - 1;
  }
  return v8;
}
