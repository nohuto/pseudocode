/*
 * XREFs of USBPORT_GetTt @ 0x1C003B5DC
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x1C0005E6C (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceTt @ 0x1C001A5BC (USBPORT_ReferenceTt.c)
 */

ULONG_PTR __fastcall USBPORT_GetTt(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  ULONG_PTR v8; // rbx
  unsigned int v9; // eax
  ULONG_PTR *v10; // rdi
  ULONG_PTR *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx

  v8 = 0LL;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v9 = *(_DWORD *)(a2 + 192);
  if ( v9 )
  {
    v10 = (ULONG_PTR *)(a2 + 200);
    if ( (ULONG_PTR *)*v10 != v10 )
    {
      if ( v9 <= 1 )
      {
        if ( (ULONG_PTR *)*v10 != v10 )
          v8 = *v10;
        v8 -= 16LL;
        USBPORT_AssertSig(v8, *(_DWORD *)v8, 0x54546368u);
LABEL_13:
        if ( v8 && (USBPORT_ReferenceTt(a1, v8, a4, 0x54547664u) & 0xC0000000) == 0xC0000000 )
          v8 = 0LL;
      }
      else if ( (ULONG_PTR *)*v10 != v10 )
      {
        v11 = (ULONG_PTR *)*v10;
        if ( *v10 )
        {
          while ( v11 != v10 )
          {
            v8 = (ULONG_PTR)(v11 - 2);
            USBPORT_AssertSig((ULONG_PTR)(v11 - 2), *((_DWORD *)v11 - 4), 0x54546368u);
            if ( *(_WORD *)(v8 + 10) != a3 )
            {
              v11 = *(ULONG_PTR **)(v8 + 16);
              v8 = 0LL;
              if ( v11 )
                continue;
            }
            goto LABEL_13;
          }
        }
      }
    }
  }
  v12 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1632916583;
    *(_QWORD *)(v13 + 8) = a2;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = v8;
  }
  return v8;
}
