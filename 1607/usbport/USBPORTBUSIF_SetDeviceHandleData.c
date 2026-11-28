/*
 * XREFs of USBPORTBUSIF_SetDeviceHandleData @ 0x1C001F430
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORTBUSIF_SetDeviceHandleData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  _WORD *v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // ecx
  _WORD *v11; // rbx

  USBPORT_AssertSig(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 64LL), **(_DWORD **)(*(_QWORD *)(a1 + 56) + 64LL), 0x4F444648u);
  if ( a3 )
  {
    if ( a2 )
    {
      *(_QWORD *)(a2 + 240) = a3;
      v5 = *(_QWORD *)(a3 + 24);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 8);
        if ( v6 )
        {
          v7 = *(_WORD *)(v6 + 56);
          v8 = *(_WORD **)(v6 + 64);
          if ( (v7 & 0xFFFEu) > 0x20 )
          {
            v10 = 16;
            v9 = 0;
          }
          else
          {
            v9 = 0;
            v10 = v7 >> 1;
            if ( !v10 )
              return;
          }
          v11 = (_WORD *)(a2 + 248);
          do
          {
            if ( !v8 )
              break;
            ++v9;
            *v11++ = *v8++;
          }
          while ( v9 < v10 );
        }
      }
    }
  }
}
