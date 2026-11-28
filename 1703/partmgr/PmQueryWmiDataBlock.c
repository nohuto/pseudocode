/*
 * XREFs of PmQueryWmiDataBlock @ 0x1C0018950
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0002BC0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     memset @ 0x1C0008800 (memset.c)
 *     PmWmiCounterQuery @ 0x1C0018BF0 (PmWmiCounterQuery.c)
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
  __int64 v8; // rsi
  ULONG v12; // edi
  NTSTATUS v13; // r15d
  __int64 v14; // rbx
  unsigned __int16 v15; // bx
  wchar_t pszDest[64]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = *((_QWORD *)DeviceObject + 8);
  memset(pszDest, 0, sizeof(pszDest));
  v12 = 0;
  v13 = 0;
  if ( a3 || *(_DWORD *)(v8 + 160) == -1 )
  {
    v13 = -1073741163;
  }
  else if ( *(_BYTE *)(v8 + 680) )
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
      PmWmiCounterQuery(*(PRKMUTEX *)(v8 + 696), a8);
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
