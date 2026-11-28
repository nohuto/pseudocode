/*
 * XREFs of BasepGetModuleHandleExW @ 0x18005C52C
 * Callers:
 *     GetModuleHandleExA @ 0x18005C3C0 (GetModuleHandleExA.c)
 *     GetModuleHandleExW @ 0x18005C460 (GetModuleHandleExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

_BOOL8 __fastcall BasepGetModuleHandleExW(char a1, void *a2, _QWORD *a3)
{
  PVOID v5; // rdx
  NTSTATUS v6; // ebx
  NTSTATUS v7; // eax
  NTSTATUS DllHandle; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID BaseOfImage; // [rsp+50h] [rbp+18h] BYREF

  if ( (a1 & 4) != 0 )
  {
    BaseOfImage = RtlPcToFileHeader(a2, &BaseOfImage);
    v5 = BaseOfImage;
    if ( !BaseOfImage )
    {
      v6 = -1073741515;
      goto LABEL_6;
    }
    v6 = 0;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)a2);
    DllHandle = LdrGetDllHandle(0LL, 0LL, &DestinationString, &BaseOfImage);
    v5 = BaseOfImage;
    v6 = DllHandle;
    if ( DllHandle < 0 )
      goto LABEL_6;
  }
  if ( (a1 & 2) == 0 )
  {
    v7 = LdrAddRefDll(a1 & 1, v5);
    v5 = BaseOfImage;
    v6 = v7;
  }
LABEL_6:
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    v5 = 0LL;
  }
  if ( a3 )
    *a3 = v5;
  return v6 >= 0;
}
