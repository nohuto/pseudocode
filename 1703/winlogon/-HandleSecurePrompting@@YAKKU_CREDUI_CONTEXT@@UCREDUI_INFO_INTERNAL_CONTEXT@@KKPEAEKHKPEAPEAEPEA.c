/*
 * XREFs of ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14004F648
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004FD90 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x1400288E0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x14002D5D0 (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x14002D8B6 (memcpy_0.c)
 *     WluiPromptForCredentials @ 0x140071D44 (WluiPromptForCredentials.c)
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
  unsigned int Size; // [rsp+70h] [rbp-118h] BYREF
  int Size_4; // [rsp+74h] [rbp-114h]
  void *Src; // [rsp+78h] [rbp-110h] BYREF
  __int128 v24; // [rsp+80h] [rbp-108h]
  __int64 v25; // [rsp+90h] [rbp-F8h]
  __int128 v26; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-D8h]
  _OWORD v28[6]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+120h] [rbp-68h]
  _OWORD v30[5]; // [rsp+130h] [rbp-58h] BYREF

  Src = 0LL;
  Size = 0;
  v24 = 0uLL;
  v25 = 0LL;
  v26 = 0uLL;
  v27 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v26);
  v30[0] = *a3;
  v30[1] = a3[1];
  v30[2] = a3[2];
  v30[3] = a3[3];
  v30[4] = a3[4];
  v28[0] = *(_OWORD *)a2;
  v28[1] = *(_OWORD *)(a2 + 16);
  v28[2] = *(_OWORD *)(a2 + 32);
  v28[3] = *(_OWORD *)(a2 + 48);
  v28[4] = *(_OWORD *)(a2 + 64);
  v28[5] = *(_OWORD *)(a2 + 80);
  v29 = *(_QWORD *)(a2 + 96);
  v18 = WluiPromptForCredentials(
          a1 | 2u,
          (unsigned int)v28,
          (unsigned int)v30,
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
