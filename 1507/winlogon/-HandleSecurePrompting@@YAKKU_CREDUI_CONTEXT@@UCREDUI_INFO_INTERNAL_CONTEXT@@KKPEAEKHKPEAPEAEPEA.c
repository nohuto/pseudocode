/*
 * XREFs of ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140044FCC
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400456E0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKK@Z @ 0x14000B160 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000B3D0 (-ToResetTimeout@@YAKXZ.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x14000B790 (WlSecureDesktop_midl_user_allocate.c)
 *     memcpy_0 @ 0x14002B1C2 (memcpy_0.c)
 *     WluiPromptForCredentials @ 0x140058EF4 (WluiPromptForCredentials.c)
 *     WMsg_midl_user_free @ 0x1400592F0 (WMsg_midl_user_free.c)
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
        _DWORD *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  unsigned int v18; // ebx
  void *v19; // rax
  size_t Size; // [rsp+70h] [rbp-E8h] BYREF
  void *Src; // [rsp+78h] [rbp-E0h] BYREF
  int v23; // [rsp+80h] [rbp-D8h]
  _OWORD v24[6]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-68h]
  _OWORD v26[5]; // [rsp+100h] [rbp-58h] BYREF

  Src = 0LL;
  LODWORD(Size) = 0;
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
  v23 = v18;
  ToResetTimeout();
  if ( !v18 )
  {
    if ( (_DWORD)Size )
    {
      v19 = WlSecureDesktop_midl_user_allocate((unsigned int)Size);
      *a10 = v19;
      if ( v19 )
      {
        memcpy_0(v19, Src, (unsigned int)Size);
        *a11 = Size;
      }
      else
      {
        v18 = 14;
        v23 = 14;
      }
    }
    else
    {
      *a10 = 0LL;
      *a11 = 0;
    }
    WMsg_midl_user_free(Src);
  }
  return v18;
}
