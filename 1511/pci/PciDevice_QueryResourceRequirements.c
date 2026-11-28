/*
 * XREFs of PciDevice_QueryResourceRequirements @ 0x1C0030180
 * Callers:
 *     <none>
 * Callees:
 *     PciBuildRequirementsList @ 0x1C0032380 (PciBuildRequirementsList.c)
 */

__int64 __fastcall PciDevice_QueryResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)(a3 + 1028) = KeQueryActiveProcessorCountEx(0xFFFFu);
  result = PciBuildRequirementsList(a3, &v6);
  if ( (int)result >= 0 )
    *(_QWORD *)(a1 + 56) = v6;
  return result;
}
