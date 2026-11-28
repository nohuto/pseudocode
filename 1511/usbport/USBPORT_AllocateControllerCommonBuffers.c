/*
 * XREFs of USBPORT_AllocateControllerCommonBuffers @ 0x1C0019524
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00085E0 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C001968C (USBPORT_HalAllocateCommonBuffer.c)
 *     memset @ 0x1C00222C0 (memset.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C00323CC (USBPORT_FreeControllerCommonBuffers.c)
 */

__int64 __fastcall USBPORT_AllocateControllerCommonBuffers(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  unsigned int v5; // ebx
  ULONG_PTR v6; // rsi
  __int64 v7; // rdx
  __int64 CommonBuffer; // rax
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // r12d
  __int64 v12; // r14
  _QWORD *v13; // r15
  ULONG_PTR v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v18; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = 0;
  *(_QWORD *)(v2 + 2160) = 0LL;
  *(_QWORD *)(v2 + 2168) = 0LL;
  memset((void *)(v2 + 2176), 0, 0x40uLL);
  v6 = v2 + 1096;
  v18 = (_QWORD *)(v2 + 1096);
  v7 = *(unsigned int *)(*(_QWORD *)(v2 + 1096) + 92LL);
  if ( (_DWORD)v7 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v7);
    if ( !CommonBuffer )
    {
LABEL_17:
      v5 = -1073741670;
      goto LABEL_14;
    }
    *(_QWORD *)(v2 + 2168) = CommonBuffer;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 64) = *(_DWORD *)(CommonBuffer + 56);
  }
  v9 = USBPORT_HalAllocateCommonBuffer(a1, 4032LL);
  if ( !v9 )
    goto LABEL_17;
  *(_QWORD *)(v2 + 2160) = v9;
  if ( *(_DWORD *)(*(_QWORD *)v6 + 32LL) >= 0x12Cu )
  {
    v10 = *(_DWORD *)(*(_QWORD *)v6 + 648LL);
    v11 = 0;
    if ( v10 > 8 )
      v10 = 8;
    *(_DWORD *)(a2 + 76) = v10;
    if ( v10 )
    {
      v12 = 652LL;
      v13 = (_QWORD *)(a2 + 80);
      v14 = v2 - a2;
      do
      {
        v15 = *(unsigned int *)(v12 + *v18);
        if ( (_DWORD)v15 )
        {
          v16 = USBPORT_HalAllocateCommonBuffer(a1, v15);
          if ( !v16 )
            goto LABEL_17;
          *(_QWORD *)((char *)v13 + v14 + 2096) = v16;
          *v13 = *(_QWORD *)(v16 + 48);
          *(_DWORD *)(v12 + a2 - 508) = *(_DWORD *)(v16 + 56);
        }
        ++v11;
        ++v13;
        v12 += 4LL;
      }
      while ( v11 < v10 );
    }
  }
LABEL_14:
  if ( (v5 & 0xC0000000) == 0xC0000000 )
    USBPORT_FreeControllerCommonBuffers(a1);
  return v5;
}
