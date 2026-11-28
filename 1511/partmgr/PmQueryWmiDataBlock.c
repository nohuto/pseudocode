/*
 * XREFs of PmQueryWmiDataBlock @ 0x1C0013B00
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0002610 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memmove @ 0x1C0005900 (memmove.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmWmiCounterQuery @ 0x1C0013D00 (PmWmiCounterQuery.c)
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
  ULONG v9; // edi
  NTSTATUS v12; // r15d
  __int64 v13; // rbx
  unsigned __int16 v14; // bx
  wchar_t pszDest[64]; // [rsp+30h] [rbp-C8h] BYREF

  v8 = *((_QWORD *)DeviceObject + 8);
  v9 = 0;
  memset(pszDest, 0, sizeof(pszDest));
  v12 = 0;
  if ( a3 || *(_DWORD *)(v8 + 176) == -1 )
  {
    v12 = -1073741163;
  }
  else if ( *(_BYTE *)(v8 + 392) )
  {
    RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0");
    v13 = -1LL;
    do
      ++v13;
    while ( pszDest[v13] );
    v14 = 2 * v13;
    v9 = v14 + 90;
    if ( a7 < v9 )
    {
      v12 = -1073741789;
    }
    else
    {
      PmWmiCounterQuery(*(PRKMUTEX *)(v8 + 408), a8);
      *((_WORD *)a8 + 44) = v14;
      memmove(a8 + 90, pszDest, v14);
      *a6 = v9;
    }
  }
  else
  {
    v12 = -1073741823;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
}
