/*
 * XREFs of IppSelectFragmentIdBaseAndIncrement @ 0x1C0152494
 * Callers:
 *     IppGenerateNextFragmentId @ 0x1C0171EA0 (IppGenerateNextFragmentId.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall IppSelectFragmentIdBaseAndIncrement(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // eax
  __int64 v5; // rcx
  PVOID result; // rax

  if ( a1 )
  {
    v4 = *(_DWORD *)(a1 + 164);
    v5 = *(unsigned __int16 *)(a1 + 138);
    *a3 = v4;
    result = IpFragmentIdIncrementTable;
    *a4 = (char *)IpFragmentIdIncrementTable + 4 * v5;
  }
  else
  {
    *a3 = 0;
    result = (PVOID)(a2 + 968);
    *a4 = a2 + 968;
  }
  return result;
}
