/*
 * XREFs of sub_180596DB0 @ 0x180596DB0
 * Callers:
 *     sub_180596D1C @ 0x180596D1C (sub_180596D1C.c)
 * Callees:
 *     <none>
 */

_BOOL8 sub_180596DB0()
{
  int v0; // ecx
  NTSTATUS v1; // eax
  _BOOL8 result; // rax
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF
  int SystemInformation; // [rsp+38h] [rbp+10h] BYREF
  char v5; // [rsp+3Ch] [rbp+14h]

  v0 = dword_1807628F8;
  if ( !dword_1807628F8 )
  {
    SystemInformation = 8;
    v1 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
    v0 = 2;
    if ( v1 >= 0 && (v5 & 2) != 0 )
    {
      result = 1LL;
      dword_1807628F8 = 1;
      return result;
    }
    dword_1807628F8 = 2;
  }
  return v0 == 1;
}
