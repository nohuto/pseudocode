/*
 * XREFs of ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140049C04
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A310 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x140028660 (WlSecureDesktop_midl_user_allocate.c)
 *     memcpy_0 @ 0x14002E532 (memcpy_0.c)
 *     WluiPromptForCredentials @ 0x14006C5F4 (WluiPromptForCredentials.c)
 */

__int64 __fastcall HandleSecurePrompting(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        unsigned int *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // ebx
  void *v19; // rax
  unsigned int Size; // [rsp+70h] [rbp-D8h] BYREF
  int Size_4; // [rsp+74h] [rbp-D4h]
  void *Src; // [rsp+78h] [rbp-D0h] BYREF
  _OWORD v24[6]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-68h]
  _OWORD v26[5]; // [rsp+F0h] [rbp-58h] BYREF

  Src = 0LL;
  Size = 0;
  ToSetTimeout(0x1D4C0u);
  v26[0] = *a3;
  v26[1] = a3[1];
  v26[2] = a3[2];
  v26[3] = a3[3];
  v26[4] = a3[4];
  v24[0] = *(_OWORD *)a2;
  v24[1] = *(_OWORD *)(a2 + 16);
  v24[2] = *(_OWORD *)(a2 + 32);
  v24[3] = *(_OWORD *)(a2 + 48);
  v24[4] = *(_OWORD *)(a2 + 64);
  v24[5] = *(_OWORD *)(a2 + 80);
  v25 = *(_QWORD *)(a2 + 96);
  v18 = WluiPromptForCredentials(
          a1 | 2u,
          (unsigned int)v24,
          (unsigned int)v26,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          (__int64)&Src,
          (__int64)&Size,
          a12,
          a13,
          a14);
  Size_4 = v18;
  ToResetTimeout();
  if ( !v18 )
  {
    if ( Size )
    {
      v19 = WlSecureDesktop_midl_user_allocate(Size);
      *a10 = v19;
      if ( v19 )
      {
        memcpy_0(v19, Src, Size);
        *a11 = Size;
      }
      else
      {
        v18 = 14;
        Size_4 = 14;
      }
    }
    else
    {
      *a10 = 0LL;
      *a11 = 0;
    }
    MemoryFree(Src);
  }
  return v18;
}
