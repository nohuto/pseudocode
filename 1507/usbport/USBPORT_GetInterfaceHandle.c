/*
 * XREFs of USBPORT_GetInterfaceHandle @ 0x1C003F350
 * Callers:
 *     USBPORT_SelectInterface @ 0x1C003F5F0 (USBPORT_SelectInterface.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_GetInterfaceHandle(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx

  v3 = (_QWORD *)(a2 + 16);
  if ( (_QWORD *)*v3 != v3 )
  {
    for ( i = (_QWORD *)*v3; i && i != v3; i = (_QWORD *)v7[1] )
    {
      v7 = i - 1;
      USBPORT_AssertSig((ULONG_PTR)(i - 1), *((_DWORD *)i - 2), 0x48786649u);
      if ( *((_BYTE *)v7 + 30) == a3 )
      {
        v11 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v11 + 40) )
        {
          v12 = *(_QWORD *)(v11 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
          *(_QWORD *)(v12 + 16) = 0LL;
          *(_QWORD *)(v12 + 24) = 0LL;
          *(_DWORD *)v12 = 828925543;
          *(_QWORD *)(v12 + 8) = v7;
        }
        return v7;
      }
    }
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_DWORD *)v9 = 845702759;
  }
  return 0LL;
}
