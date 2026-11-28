/*
 * XREFs of USBPORT_InitializeConfigurationHandle @ 0x1C00071C0
 * Callers:
 *     USBPORT_SelectConfiguration @ 0x1C0007910 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

_QWORD *__fastcall USBPORT_InitializeConfigurationHandle(__int64 a1, __int64 a2, _WORD *a3)
{
  unsigned __int16 v3; // bx
  _QWORD *v5; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rdi

  v3 = a3[1];
  if ( v3 < 9u )
    return 0LL;
  v5 = 0LL;
  if ( v3 != -32 )
  {
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, (unsigned int)v3 + 32, 0x70627375u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)v3 + 32);
      v7[3] = v7 + 2;
      v7[2] = v7 + 2;
      v5 = v7;
      v7[1] = v7 + 4;
      memmove(v7 + 4, a3, v3);
      *(_WORD *)(v7[1] + 2LL) = v3;
      *(_DWORD *)v7 = 1214735939;
    }
  }
  return v5;
}
