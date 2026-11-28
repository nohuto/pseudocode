/*
 * XREFs of PmUpdateIdsMbr @ 0x1C001B410
 * Callers:
 *     PmUpdateIds @ 0x1C001B1B8 (PmUpdateIds.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0005720 (__security_check_cookie.c)
 *     memset @ 0x1C0005C40 (memset.c)
 *     PmUuidCreate @ 0x1C001B4B8 (PmUuidCreate.c)
 */

PVOID __fastcall PmUpdateIdsMbr(__int64 a1)
{
  _RTL_AVL_TABLE *v2; // rsi
  unsigned int v3; // ebx
  PVOID result; // rax
  _DWORD Buffer[10]; // [rsp+20h] [rbp-48h] BYREF
  GUID v6; // [rsp+48h] [rbp-20h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  v2 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  v6 = GUID_NULL;
  do
  {
    PmUuidCreate(&v6);
    v3 = *(_DWORD *)&v6.Data4[4] ^ *(_DWORD *)&v6.Data2 ^ *(_DWORD *)v6.Data4 ^ v6.Data1;
    Buffer[6] = v3;
    result = RtlLookupElementGenericTableAvl(v2 + 2, Buffer);
  }
  while ( result );
  *(_DWORD *)(a1 + 8) = v3;
  return result;
}
