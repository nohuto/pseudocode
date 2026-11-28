/*
 * XREFs of ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x180007DBC
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x1800086E0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000EA84 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CServiceModule::SessionDelayHandles,10>::Add(unsigned int *Src, _DWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v5; // esi
  unsigned int v6; // ecx
  signed int v7; // eax
  unsigned int v8; // edi
  unsigned int v10; // ebp
  void *v11; // rax
  void *v12; // rax
  void *v13; // r14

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
      if ( 2 * v6 <= v5 )
        v10 = v2 + 1;
      if ( *((unsigned int **)Src + 20) == Src )
      {
        v11 = operator new[](saturated_mul(v10, 0x10uLL));
        *((_QWORD *)Src + 20) = v11;
        if ( !v11 )
          return v8;
        memcpy_0(v11, Src, 16LL * Src[42]);
      }
      else
      {
        v12 = operator new[](saturated_mul(v10, 0x10uLL));
        v13 = v12;
        if ( !v12 )
          return v8;
        memcpy_0(v12, *((const void **)Src + 20), 16LL * Src[42]);
        operator delete[](*((void **)Src + 20));
        *((_QWORD *)Src + 20) = v13;
      }
      Src[42] = v10;
      v7 = 0;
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
