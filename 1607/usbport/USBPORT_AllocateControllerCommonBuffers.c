/*
 * XREFs of USBPORT_AllocateControllerCommonBuffers @ 0x1C0009B94
 * Callers:
 *     USBPORT_StartDevice @ 0x1C0008174 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000D5E4 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C003201C (USBPORT_FreeControllerCommonBuffers.c)
 */

__int64 __fastcall USBPORT_AllocateControllerCommonBuffers(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned int v5; // ebx
  _QWORD *v6; // rsi
  __int64 CommonBuffer; // rax
  __int64 v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // r12d
  __int64 v11; // r14
  _QWORD *v12; // r15
  char *v13; // rdi
  __int64 v14; // rax
  _QWORD *v16; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2);
  v5 = 0;
  v2[270] = 0LL;
  v2[271] = 0LL;
  memset(v2 + 272, 0, 0x40uLL);
  v6 = v2 + 137;
  v16 = v2 + 137;
  if ( *(_DWORD *)(v2[137] + 92LL) )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1);
    if ( !CommonBuffer )
    {
LABEL_17:
      v5 = -1073741670;
      goto LABEL_14;
    }
    v2[271] = CommonBuffer;
    *(_QWORD *)(a2 + 56) = *(_QWORD *)(CommonBuffer + 48);
    *(_DWORD *)(a2 + 64) = *(_DWORD *)(CommonBuffer + 56);
  }
  v8 = USBPORT_HalAllocateCommonBuffer(a1);
  if ( !v8 )
    goto LABEL_17;
  v2[270] = v8;
  if ( *(_DWORD *)(*v6 + 32LL) >= 0x12Cu )
  {
    v9 = *(_DWORD *)(*v6 + 648LL);
    v10 = 0;
    if ( v9 > 8 )
      v9 = 8;
    *(_DWORD *)(a2 + 76) = v9;
    if ( v9 )
    {
      v11 = 652LL;
      v12 = (_QWORD *)(a2 + 80);
      v13 = (char *)v2 - a2;
      do
      {
        if ( *(_DWORD *)(v11 + *v16) )
        {
          v14 = USBPORT_HalAllocateCommonBuffer(a1);
          if ( !v14 )
            goto LABEL_17;
          *(_QWORD *)((char *)v12 + (_QWORD)v13 + 2096) = v14;
          *v12 = *(_QWORD *)(v14 + 48);
          *(_DWORD *)(v11 + a2 - 508) = *(_DWORD *)(v14 + 56);
        }
        ++v10;
        ++v12;
        v11 += 4LL;
      }
      while ( v10 < v9 );
    }
  }
LABEL_14:
  if ( (v5 & 0xC0000000) == 0xC0000000 )
    USBPORT_FreeControllerCommonBuffers(a1);
  return v5;
}
