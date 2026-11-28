/*
 * XREFs of USBPORT_GetCahceEntry @ 0x1C0004BF4
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0008BE4 (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_GetCahceEntry(__int64 a1, char a2, const void *a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  SIZE_T v7; // rsi
  _QWORD *v8; // rdi
  _QWORD *i; // rax
  _QWORD *v11; // rbx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4);
  v8 = (_QWORD *)(v4 + 5240);
  if ( (_QWORD *)*v8 != v8 )
  {
    for ( i = (_QWORD *)*v8; i && i != v8; i = (_QWORD *)v11[1] )
    {
      v11 = i - 1;
      USBPORT_AssertSig((ULONG_PTR)(i - 1));
      if ( (_DWORD)v7 == *((_DWORD *)v11 + 10)
        && a2 == *((_BYTE *)v11 + 24)
        && RtlCompareMemory((char *)v11 + 44, a3, v7) )
      {
        return v11;
      }
    }
  }
  return 0LL;
}
