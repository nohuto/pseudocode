/*
 * XREFs of sub_18057BC44 @ 0x18057BC44
 * Callers:
 *     sub_18057BDE0 @ 0x18057BDE0 (sub_18057BDE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057BC44(__int64 a1)
{
  HMODULE ModuleHandleW; // rax
  __int64 result; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  if ( ModuleHandleW )
    *(_QWORD *)a1 = GetProcAddress(ModuleHandleW, "GetTimeZoneInformationForYear");
  *(_QWORD *)(a1 + 3080) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 3088) = 0;
  *(_DWORD *)(a1 + 3092) = 0;
  *(_DWORD *)(a1 + 3096) = 0;
  *(_DWORD *)(a1 + 3100) = 0;
  return result;
}
