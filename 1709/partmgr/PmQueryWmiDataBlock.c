/*
 * XREFs of PmQueryWmiDataBlock @ 0x1C001A5D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0002358 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0009BC0 (memmove.c)
 *     memset @ 0x1C0009F00 (memset.c)
 *     PmWmiCounterQuery @ 0x1C001A720 (PmWmiCounterQuery.c)
 */

NTSTATUS __fastcall PmQueryWmiDataBlock(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        ULONG *a6,
        unsigned int a7,
        char *a8)
{
  __int64 v8; // rbp
  ULONG v12; // esi
  NTSTATUS v13; // edi
  __int64 v14; // rbx
  unsigned __int16 v15; // bx
  wchar_t pszDest[64]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = *((_QWORD *)DeviceObject + 8);
  memset(pszDest, 0, sizeof(pszDest));
  v12 = 0;
  v13 = 0;
  if ( a3 || *(_DWORD *)(v8 + 176) == -1 )
  {
    v13 = -1073741163;
  }
  else if ( *(_BYTE *)(v8 + 704) )
  {
    RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0");
    v14 = -1LL;
    do
      ++v14;
    while ( pszDest[v14] );
    v15 = 2 * v14;
    v12 = v15 + 90;
    if ( a7 < v12 )
    {
      v13 = -1073741789;
    }
    else
    {
      PmWmiCounterQuery(*(PRKMUTEX *)(v8 + 720), a8);
      *((_WORD *)a8 + 44) = v15;
      memmove(a8 + 90, pszDest, v15);
      *a6 = v12;
    }
  }
  else
  {
    v13 = -1073741823;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v13, v12, 0);
}
