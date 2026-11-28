/*
 * XREFs of USBPORT_GetSymbolicName @ 0x1C003CF38
 * Callers:
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0035300 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_IoctlGetHubName @ 0x1C0035C3C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E390 (USBPORT_UserGetRootHubName.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_GetSymbolicName(__int64 a1, __int64 a2, _UNICODE_STRING *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // rbp
  _WORD *v8; // rbx
  unsigned int v10; // r15d
  PVOID PoolWithTag; // rax
  void *v12; // r14
  __int16 *v13; // rbx
  __int16 v14; // ax

  v5 = 0;
  v6 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_WORD **)(v7 + 968);
  if ( !v8 )
    return 3221225473LL;
  if ( *(_WORD *)(v7 + 960)
    && (v10 = *(unsigned __int16 *)(v7 + 960),
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v7 + 960), 0x70627375u),
        (v12 = PoolWithTag) != 0LL) )
  {
    memset(PoolWithTag, 0, v10);
    if ( *v8 == 92 )
    {
      v13 = v8 + 1;
      v14 = *v13;
      if ( *v13 == 92 )
        goto LABEL_10;
      do
      {
        if ( !v14 )
          break;
        v14 = *++v13;
      }
      while ( *v13 != 92 );
      if ( *v13 == 92 )
LABEL_10:
        LODWORD(v13) = (_DWORD)v13 + 2;
      v6 = (_DWORD)v13 - *(_DWORD *)(v7 + 968);
    }
    memmove(
      v12,
      (const void *)(*(_QWORD *)(v7 + 968) + 2 * ((unsigned __int64)v6 >> 1)),
      *(unsigned __int16 *)(v7 + 960) - v6);
    RtlInitUnicodeString(a3, (PCWSTR)v12);
  }
  else
  {
    RtlInitUnicodeString(a3, 0LL);
    return (unsigned int)-1073741670;
  }
  return v5;
}
