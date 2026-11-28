/*
 * XREFs of EfspVolumeGetName @ 0x1C0122334
 * Callers:
 *     EfspCheckVolumeForRecoveryLog @ 0x1C0122130 (EfspCheckVolumeForRecoveryLog.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 */

__int64 __fastcall EfspVolumeGetName(void *a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-B8h] BYREF
  _OBJECT_NAME_INFORMATION ObjectNameInfo; // [rsp+30h] [rbp-A8h] BYREF

  ReturnLength[0] = 144;
  v3 = ObQueryNameString(a1, &ObjectNameInfo, 0x90u, ReturnLength);
  if ( v3 >= 0 )
  {
    if ( *(_WORD *)(a2 + 2) < ObjectNameInfo.Name.Length )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      memmove(*(void **)(a2 + 8), ObjectNameInfo.Name.Buffer, ObjectNameInfo.Name.Length);
      *(_WORD *)a2 = ObjectNameInfo.Name.Length;
    }
  }
  return (unsigned int)v3;
}
