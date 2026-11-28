/*
 * XREFs of sub_180186A94 @ 0x180186A94
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x180222058 (--1-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall sub_180186A94(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::pair<_GUID,_INTERFACE_PROPERTIES>::~pair<_GUID,_INTERFACE_PROPERTIES>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
